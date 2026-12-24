<img src="docs/readme/banner_en.png" width="100%" alt="study-algorithms — Algorithms course practice code · C++ / C#. Solo · Sep – Nov 2025 · algorithms course, fall semester 2025. 14 topics (21 projects, 13 C++ · 8 C#), sorting 50,000 values (005, bubble in seconds · quick and merge in ms), 3,856 → 2,085 bits (009 Huffman, 482 letters at 8 bits). On the right, the topics by folder number: 001 – 004 recursion basics, 005 · 014 sorting · timing, 006 divide and conquer (closest pair), 007 – 009 greedy, 010 – 013 dynamic programming">

<div align="center">

![C++](https://img.shields.io/badge/C%2B%2B-00599C?logo=cplusplus&logoColor=white) ![C#](https://img.shields.io/badge/C%23-512BD4?logo=dotnet&logoColor=white) ![.NET](https://img.shields.io/badge/.NET-8.0-512BD4?logo=dotnet&logoColor=white) ![.NET Framework](https://img.shields.io/badge/.NET_Framework-4.7.2-5C2D91) ![WPF](https://img.shields.io/badge/WPF-0078D4)

[한국어](README.md) | **English**

</div>

> [!IMPORTANT]
> This is a study record: the practice code covered in an algorithms course in fall 2025, kept in numbered order. It is not a finished product, the repository does not record which code follows course examples, and the sorting window (SortWithGraph) appears to be a project I received. While studying 013 · 014 I asked GitHub Copilot Chat to explain code, and the 2026 README work and the recompile-and-run check were done with an AI coding tool (Claude) — see [below](#work-split-with-ai).

## At a glance

<table>
<tr><th width="130" align="left">Intent</th><td>Implement a representative problem for each type of algorithm, and print the time taken and the intermediate steps to see how the approaches differ</td></tr>
<tr><th align="left">Period · Course</th><td>Sep – Nov 2025 · solo · algorithms course, fall semester 2025 (the README was added in 2026)</td></tr>
<tr><th align="left">Stack</th><td>C++ (Visual Studio 2022 projects) · C# (.NET 8 console) · WPF (the .NET technology for Windows desktop windows, .NET Framework 4.7.2)</td></tr>
<tr><th align="left">My role</th><td><b>Made the course exercises into one project per topic and committed them · in 013 · 014, asked Copilot Chat 6 questions to follow how the code works (chat log on record)</b></td></tr>
<tr><th align="left">Key results</th><td><b>14</b> topics (001 – 014) · <b>21</b> projects (13 C++ · 8 C#)<br>005: on the same <b>50,000</b> random values, bubble sort takes seconds and quick · merge sort take milliseconds (rerun on 2026-12-24)<br>009: the 482 letters of English lyrics, encoded with Huffman coding (a compression method that gives frequent letters shorter bit codes), go from 3,856 bits at 8 bits per letter → <b>2,085 bits</b></td></tr>
</table>

<p align="center">
<a href="#1-why-i-kept-it">Why I kept it</a> ·
<a href="#2-what-is-in-it">What is in it</a> ·
<a href="#3-how-i-studied">How I studied</a> ·
<a href="#4-results-and-limits">Results and limits</a> ·
<a href="#5-review">Review</a> ·
<a href="#code-and-running-it">Code and running it</a>
</p>

## 1. Why I kept it

In the fall 2025 algorithms course I practiced in order: recursion, sorting, divide and conquer, greedy methods and dynamic programming. The goal written in my study notes (May 2026) was to go past implementing and also measure time, compare approaches and visualize, so I kept the code in the order I made it.

| Problem | Approach |
|---|---|
| **Different&nbsp;approaches** | Implemented the same calculation both recursively and with a loop (002 factorial · 003 Fibonacci). Fibonacci is implemented once more in 010 by storing computed values in an array and reusing them (memoization) |
| **Different&nbsp;speeds** | Ran bubble · quick · merge sort on three copies of the same random array and printed each time in ms (005) |
| **Intermediate&nbsp;steps** | The bar-graph window (SortWithGraph, apparently a received project) redraws a sort in progress at each step. 007 · 012 · 013 print a table to the console at each step |

## 2. What is in it

14 topics sit in numbered folders, and everything except the one sorting window is a console program. The screens below show the sorting window in the repository, rebuilt and run on 2026-12-24.

<img src="docs/readme/screens_en.png" width="100%" alt="Four screens of the SortWithGraph window, rebuilt and run on 2026-12-24 with 200 values; the window's own labels are in Korean. 1 Generate random data: pressing the generate button draws one bar per value. 2 Bubble sort in progress: the largest values settle at the right end first. 3 Quick sort in progress: values are split around a pivot and the left range is sorted first. 4 Timing: the window shows bubble 694 ticks, quick 116 ticks, merge 212 ticks (one run)">

<p align="center"><sub>All four were captured from this repository's code, built as is. Screen 4 shows bubble 694 ticks · quick 116 ticks · merge 212 ticks (the code converts 1 tick to 0.0001 ms; one run), and the three sorts receive different random data. Where this window project comes from is noted under <a href="#4-results-and-limits">Limits</a>.</sub></p>

| Step | What it does | Tech |
|---|---|---|
| **Recursion&nbsp;basics**<br>001 – 004 | Euclid's algorithm (greatest common divisor) · factorial · Fibonacci · Tower of Hanoi | C++ |
| **Sorting**<br>005 · 014 | Bubble · quick · merge sort with timing (005); bubble · selection · insertion · shell · heap sort (014) | C++ · C# |
| **Divide&nbsp;and&nbsp;conquer**<br>006 | Closest pair of points — comparing every pair, and splitting in half, solving and merging | C++ |
| **Greedy**<br>007 – 009 | Picking the best choice at each step. Prim's minimum spanning tree · Dijkstra's shortest path · Huffman coding | C# · C++ |
| **Dynamic&nbsp;programming**<br>010 – 013 | Storing answers to small problems in a table and reusing them. Fibonacci · tiling · Floyd–Warshall · matrix-chain multiplication | C# |
| **Sorting&nbsp;window**<br>SortWithGraph | Draws random values as bars and redraws them at each step of bubble · quick · merge sort; times the three sorts. Its project information file (`AssemblyInfo.cs`) carries a 2020 copyright notice | WPF |

## 3. How I studied

I made the projects in numbered order, added them to one solution (the Visual Studio file that groups projects) and committed. There are 14 commits from 2025-09-02 to 2025-11-11 (13 change source or input files; 001 – 005 arrived together in the first commit), and 11 of their messages contain the word "수업" (class).

```mermaid
flowchart LR
    A[Recursion basics<br/>001 – 004] --> B[Sorting · timing<br/>005]
    B --> V[Sorting window<br/>SortWithGraph · apparently received]
    B --> C[Closest pair of points<br/>006 divide and conquer]
    C --> D[Greedy<br/>007 – 009]
    D --> E[Dynamic programming<br/>010 – 012]
    E --> F[Matrix-chain multiplication<br/>013]
    F --> G[Five sorts<br/>014]
    classDef mine fill:#FFFFFF,stroke:#C8322B,stroke-width:3px,color:#C8322B
    classDef plain fill:#FFFFFF,stroke:#9AA0A8,stroke-width:1px,color:#2B3038
    class F,G mine
    class A,B,V,C,D,E plain
```

<p align="center"><sub>Thick red border = the two topics where my Copilot Chat questions are on record, so what I was trying to check is visible · gray = steps where only code and commits remain</sub></p>

### Work split with AI

| | Work |
|---|---|
| **AI&nbsp;coding&nbsp;tools** | GitHub Copilot Chat (Visual Studio): one code check on 013 and five explanations of the 013 · 014 code — the chat log is in the repository's `.vs` folder. The 013 rewrite Copilot proposed (`long` arrays · a differently named parenthesis function) is not in the committed code<br>Claude: added the English README (Aug 2026); this README rework, the recompile, the runs and the window captures (Dec 2026) |
| **Me** | Made a project per topic, added it to the solution and committed (14 commits in 2025, 13 of which change source or input files)<br>In 013 · 014, read Copilot's explanations and asked follow-up questions (in 1 of the 6 I restated what I had understood in my own words) |

<table>
<tr><th width="90" align="left">Situation</th><td>When the 013 matrix-chain multiplication code had only the loops that fill the multiplication-count table and printed nothing, I asked Copilot Chat whether anything was wrong.</td></tr>
<tr><th align="left">Action</th><td>① The answer was that the calculation was correct but the result was never printed.<br>② The code committed after that has output that prints the count table and the split-position table for each chain length, and a recursive function that follows the split positions to print the parentheses (nothing records who wrote those parts).<br>③ I asked Copilot again what the numbers in the split-position table mean and in what order the parenthesis recursion runs.</td></tr>
<tr><th align="left">Result</th><td>Run on 2026-12-24, it printed the <b>minimum of 7,250 multiplications</b> for 5 matrices with dimensions 10 · 30 · 5 · 60 · 15 · 10, and the order <code>((A1A2)((A3A4)A5))</code>. A comment next to the recursive function still reads "this is depth-first search" (in Korean).</td></tr>
</table>

## 4. Results and limits

| Item | Result |
|---|---|
| Contents | **14** topics · **21** projects (13 C++ · 8 C#). Excluding files generated by Visual Studio, the source is 23 files · 2,147 lines (comments and blank lines included). Of these, 2 files · 373 lines belong to SortWithGraph, which appears to be a received project |
| Recompile | On 2026-12-24, the 13 C++ sources were compiled one by one with `cl`, the Visual Studio C++ compiler command, and **12** succeeded; all 8 C# projects built. The C++ project files (`.vcxproj`) were not built as projects because this PC lacks the Visual Studio 2022 toolset (v143). `Algo005_2_QuickSort.cpp` is written in C# syntax and does not compile |
| Sort&nbsp;timing | On the same 50,000 random values: bubble 5 – 10 s · quick and merge 10 ms or less (005, 14 runs on the same PC on 2026-12-24, varying from run to run, compiled without optimization) |
| Huffman&nbsp;coding | 482 letters of English lyrics, 3,856 bits at 8 bits per letter → **2,085 bits** (45.9% smaller, from the 009 output) |
| Matrix-chain&nbsp;multiplication | Minimum of **7,250** multiplications for 5 matrices, order `((A1A2)((A3A4)A5))` (from the 013 output) |

> [!WARNING]
> **Limits** — This is a set of course exercises with no record of which code follows course examples, and SortWithGraph appears to be a received project: its `AssemblyInfo.cs` reads "Copyright © HP Inc. 2020" and its build records keep a downloads-folder path (nothing records what I changed in it). There are no tests, so results were only checked by reading program output, and the sort times come from one PC and show only the ordering of the three sorts. The two closest-pair programs (006) each generate their own random points and do not measure time, so there is no record comparing the speed of the two approaches. `Hanoi/` is unfinished and compiles but prints nothing, 014 is set to run only heap sort, and with no `.gitignore`, 521 of the 608 files tracked before this README rework are Visual Studio build output.

## 5. Review

In the study notes I wrote in May 2026, I noted that implementing Fibonacci twice, recursively (003) and with memoization (010), made thinking in recurrences familiar. On visualization, I noted that **the flow of an algorithm that console output did not show** became clear; what remains in this repository is only the sorting window, which appears to be a received project, and the record of building it.

**If I did it again**, I would write the closest-pair exercise as one program that feeds the same input to both approaches and measures time, as 005 does, so the difference is left as numbers.

## Code and running it

| Location | Contents |
|---|---|
| [`Algorythm/Algorythm.sln`](Algorythm/Algorythm.sln) | The solution. 3 of its 22 registered projects point outside the repository and do not load |
| [`Algo005_Sorting/Algo005_Sorting.cpp`](Algo005_Sorting/Algo005_Sorting.cpp) | Timing of bubble · quick · merge sort |
| [`Algo006_DotLength_DivideAndConq/`](Algo006_DotLength_DivideAndConq/) | Closest pair of points, divide and conquer |
| [`Algo009_Huffman_Prac/Algo009_Huffman_Prac.cpp`](Algo009_Huffman_Prac/Algo009_Huffman_Prac.cpp) | Huffman coding (the longest C++ file, 233 lines) |
| [`Algo013_ChainedMatrixMultiplication/Program.cs`](Algo013_ChainedMatrixMultiplication/Program.cs) | Matrix-chain multiplication and parenthesis output |
| [`SortWithGraph/SortWithGraph/MainWindow.xaml.cs`](SortWithGraph/SortWithGraph/MainWindow.xaml.cs) | The sorting window (the longest file, 342 lines · apparently a received project) |

```bash
git clone https://github.com/MoriochoRadio/study-algorithms.git
cd study-algorithms
dotnet run --project Algo013_ChainedMatrixMultiplication   # C# console (008 · 011 · 012 · 014 work the same way)
cl /EHsc Algo005_Sorting/Algo005_Sorting.cpp               # C++ — in a Visual Studio developer command prompt
```

You need Windows with the .NET SDK plus the .NET 8 runtime and the Visual Studio C++ tools; I checked the commands above on 2026-12-24 with .NET SDK 10.0.102 (runtime 8.0.23 installed separately) and MSVC compiler 19.50. 007 must be run from the folder holding its executable to find its input file, and SortWithGraph is built by opening it in Visual Studio. Building inside the repository changes the `bin` · `obj` files that are committed with it.

## More

| Document | Contents |
|---|---|
| [Full&nbsp;study&nbsp;notes](docs/학습_기록.md) | The entire previous README (folder table by topic · comment excerpts · retrospective, in Korean) |
| [study-windows-programming](https://github.com/MoriochoRadio/study-windows-programming) | Study archive of Windows desktop programming (C · C++ · C#, console · WinForms · WPF) |
| [study-java](https://github.com/MoriochoRadio/study-java) | Study archive of a Java course |

<sub>A study record of course exercises · no license file · <code>Algo009_Huffman_Prac/Yesterday.txt</code> is song lyrics used as Huffman-coding input; the copyright belongs to its owners</sub>
