$root = 'C:\Users\admin\Desktop\programming\leetcode'

function Get-Approach($text) {
    if ($text -match 'unordered_map|unordered_set|\bmap<') { return 'Uses hash map for O(1) lookups and counts.' }
    if ($text -match 'std::sort|sort\(') { return 'Sorts input and uses two-pointer/binary-search patterns.' }
    if ($text -match '\bdp\b|dp\[|memo|vector<.*dp|\bDP\b') { return 'Uses dynamic programming to build solutions from subproblems.' }
    if ($text -match 'dfs\(|\bbacktrack|\brecurs') { return 'Uses recursion / DFS / backtracking to explore possible states.' }
    if ($text -match 'queue<|BFS|breadth') { return 'Uses BFS traversal via a queue.' }
    if ($text -match 'union.*find|find\(.*uf|\buf\b') { return 'Uses union-find (disjoint set) to merge and query connectivity.' }
    if ($text -match 'stack<|std::stack') { return 'Uses a stack to manage state or simulate recursion.' }
    return 'Uses linear iteration and basic data structures.'
}

function Get-Complexity($text, $approach) {
    if ($text -match 'std::sort|sort\(') { return 'O(N log N) time, O(1) or O(N) space.' }
    if ($approach -match 'dynamic programming') { return 'Typically O(N^2) time, O(N) space (depends on recurrence).' }
    if ($approach -match 'recursion|backtracking') { return 'Exponential time in the worst case (backtracking), with O(N) or O(N^2) auxiliary space.' }
    if ($approach -match 'BFS') { return 'O(N) time, O(N) space.' }
    if ($approach -match 'union-find') { return 'Near O(N α(N)) time, O(N) space.' }
    return 'O(N) time, O(N) space.'
}

$summary = @()
$dirs = Get-ChildItem -Path $root -Directory | Sort-Object Name
foreach ($d in $dirs) {
    $cpps = Get-ChildItem -Path $d.FullName -Filter '*.cpp' -File | Sort-Object Name
    if (-not $cpps) { continue }
$summary += "- $($d.Name)/"
    foreach ($f in $cpps) {
        $text = Get-Content -Raw -LiteralPath $f.FullName
        $problem = [System.IO.Path]::GetFileNameWithoutExtension($f.Name)
        $approach = Get-Approach $text
        $complexity = Get-Complexity $text $approach
        $summary += "  - $($f.Name) - Solves '$problem' by $approach Complexity: $complexity"

        # Insert / replace header comment after includes
        $lines = $text -split "`n"
        $lastInclude = -1
        for ($i=0; $i -lt $lines.Length; $i++) {
            if ($lines[$i] -match '^\s*#include') { $lastInclude = $i }
        }
        $insertIdx = $lastInclude + 1

        # Remove existing header block from insertIdx until a non-comment non-empty line
        $j = $insertIdx
        while ($j -lt $lines.Length) {
            $line = $lines[$j]
            if ($line -match '^\s*//') { $j++ ; continue }
            if ($line -match '^\s*$') { $j++ ; continue }
            break
        }
        $prefix = if ($insertIdx -ge 0 -and $insertIdx -lt $lines.Length) { $lines[0..($insertIdx-1)] } else { $lines }
        $suffix = if ($j -lt $lines.Length) { $lines[$j..($lines.Length-1)] } else { @() }

        $header = @(
            "// Problem: $problem",
            "// Description: LeetCode-style solution for '$problem'.",
            "// Approach: $approach",
            "// Complexity: $complexity",
            ""
        ) -join "`n"

        $newText = ($prefix -join "`n") + "`n" + $header + ($suffix -join "`n")
        Set-Content -LiteralPath $f.FullName -Value $newText
    }
}

$readme = @(
"# LeetCode Practice Solutions",
"",
"This repository contains a collection of LeetCode problem solutions organized by topic. Each directory focuses on a common algorithmic pattern and includes example implementations.",
"",
"## Directory Structure",
"",
$($summary -join "`n"),
"",
"## How to Use",
"",
"1. Pick a topic directory that matches the skill you want to practice.",
"2. Open the corresponding `.cpp` file for the specific problem.",
"3. Read the comments at the top of the file for a quick description of the approach and time/space complexity.",
"",
"## Notes on Documentation",
"",
"- Each implementation includes a file-level header comment describing the problem, the high-level algorithm, and complexity.",
"- Each file also includes a short function comment above the first function describing what it does.",
)

Set-Content -LiteralPath (Join-Path $root 'README.md') -Value ($readme -join "`n")
