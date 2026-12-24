# Competitive Programming

<img alt="Terminal window with my name, solution counts, Codeforces rating and problems by difficulty" src="assets/terminal.svg" width="100%">

<!-- summary:start -->
<sub>Codeforces verdicts and ratings come from its API; other solutions are counted by file. Updated 25 December 2026.</sub>
<!-- summary:end -->

[![Codeforces](https://img.shields.io/badge/Codeforces-AhmedLoubiri-3fb950?style=for-the-badge&logo=codeforces&logoColor=white&labelColor=161b22)](https://codeforces.com/profile/AhmedLoubiri) [![LeetCode](https://img.shields.io/badge/LeetCode-AhmedLoubiri-e3b341?style=for-the-badge&logo=leetcode&logoColor=white&labelColor=161b22)](https://leetcode.com/u/AhmedLoubiri/) [![All solutions](https://img.shields.io/badge/Browse-all_solutions-79c0ff?style=for-the-badge&labelColor=161b22)](SOLUTIONS.md)

## `$ ls ./best-solutions`

| Solution | The idea |
|:--|:--|
| [**No Trace**](codeforces/2305/E.cpp) | Turn each prefix into a state, then count equal states in a map |
| [**Tour Guides**](codeforces/2305/F.cpp) | Close each group greedily, as soon as it is big enough |
| [**Summer sell-off**](codeforces/810/B.cpp) | Sort by the gain from a choice, not by its size |
| [**Kuriyama Mirai's Stones**](codeforces/433/B.cpp) | Two prefix-sum arrays answer every query in O(1) |
| [**Advent of Code, day 2**](contests/AdventOfCode/2025/Day2/solution2.cpp) | Find repeating digit blocks with the KMP prefix function |

## `$ ls ./techniques`

| Technique | Examples |
|:--|:--|
| **Greedy** | [810B](codeforces/810/B.cpp) · [262B](codeforces/262/B.cpp) · [2305F](codeforces/2305/F.cpp) |
| **Prefix sums** | [433B](codeforces/433/B.cpp) · [363B](codeforces/363/B.cpp) · [2305E](codeforces/2305/E.cpp) |
| **Binary search and sorting** | [706B](codeforces/706/B.cpp) · [63A](codeforces/63/A.cpp) · [492B](codeforces/492/B.cpp) |
| **Number theory** | [682A](codeforces/682/A.cpp) · [1617B](codeforces/1617/B.cpp) · [17A](codeforces/17/A.cpp) |
| **Data structures** | [Hash map](leetcode/Medium/groupAnagrams.cpp) · [Stack](codeforces/2275/B.cpp) · [Linked list](leetcode/Medium/2.cpp) |

## `$ ./rating`

<img alt="Line chart of my Codeforces rating after each rated round" src="assets/rating.svg" width="100%">

## `$ tree`

```text
codeforces/<contest>/<problem>.cpp     codeforces/2305/F.cpp
leetcode/<level>/<problem>.cpp         leetcode/Medium/1401.cpp
contests/<event>/                      contests/taktik/1.1/E/E.cpp
```

```bash
# needs GCC
g++ -std=c++20 -O2 codeforces/2305/F.cpp -o solution && ./solution < input.txt
```
