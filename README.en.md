# Algo — Algorithms Course Study Archive

🇰🇷 [한국어](README.md) · 🇬🇧 English

> A repository collecting what I built while implementing and visualizing algorithms myself over one semester of an algorithms course. It covers representative problems of each paradigm step by step, from recursion basics to greedy, divide and conquer, dynamic programming, and graph algorithms.

---

## 📚 Study Context

- **Period:** Fall semester 2025
- **Course:** Algorithms
- **Languages:** C++ (early–mid chapters) → C# (.NET / later chapters)
- **Tools:** Visual Studio 2022 (C++ `.vcxproj`, C# `.csproj`), WPF (visualization chapters)
- **Learning goals:**
  - Internalize algorithm paradigms (recursion / divide and conquer / greedy / dynamic programming / graphs) by **implementing them myself**
  - Go beyond plain implementation to **timing measurements, BF vs. optimized comparisons, and visualization**
  - Record my train of thought directly in the code with Korean comments (as study code should)

---

## 🧭 Directory Structure — Learning Flow

Chapters organized in the order the learning progressed.

| Chapter | Folder | Topic / Algorithm | Paradigm | Language |
|---|---|---|---|---|
| 001 | `Algorythm/` (Algo001_Euclid.cpp) | Euclidean algorithm (GCD) | Intro to recursion | C++ |
| 002 | `Algo002_Factorial/` | Factorial — recursion vs. iteration, timing with `chrono` | Recursion, feeling complexity firsthand | C++ |
| 003 | `Algo003_Fibonacci/` | Fibonacci sequence | Recursion → intro to DP | C++ |
| 004 | `Algo004_Hanoi/`, `Hanoi/` | Tower of Hanoi | Intro to divide and conquer | C++ |
| 005 | `Algo005_Sorting/`, `Algo005_0_Bubble_and_QuickSort/`, `Algo005_1_…_Simple/`, `Algo005_2_QuickSort/` | Sorting algorithms (Bubble, Quick) | Comparison sorts, divide and conquer | C++ |
|  | `SortWithGraph/` | **WPF graphical visualization** of the sorting process (random bar chart → sorted) | Visualization | C# (WPF) |
| 006 | `Algo006_DotLengthBruteForce/`, `Algo006_DotLength_DivideAndConq/`, `Algo006_DotLength/` | Closest pair of points — comparing Brute Force `O(N²)` vs. Divide & Conquer `O(N log²N)` | Divide and conquer applied | C++ → C# (WPF visualization) |
| 007 | `Algo007_PrimMST/` | Prim's algorithm (reads a graph from a text file and builds an MST) | Greedy — minimum spanning tree | C# |
| 008 | `Algo008_Dijkstra/` | Dijkstra shortest path | Greedy — shortest path | C# |
| 009 | `Algo009_Huffman_Prac/` | Huffman coding (English text → binary codes / uses `Yesterday.txt`) | Greedy — lossless compression | C++ |
| 010 | `Alogo010_Fibo_Pr/` | Fibonacci revisited — this time from a DP perspective | DP in earnest | C# |
| 011 | `Algo011_Tiling_pr/` | Tiling problem | DP — learning recurrence relations | C# |
| 012 | `Algo012_FloydWarshall/` | Floyd–Warshall (all-pairs shortest paths) | DP — all-pairs shortest paths | C# |
| 013 | `Algo013_ChainedMatrixMultiplication/` | Chained matrix multiplication — optimal multiplication order + printing parentheses via recursion | DP — optimal partitioning | C# |
| 014 | `Algo014_Sorting/` | Advanced sorting — Heap / Shell and more | Advanced sorts | C# |

> 📌 Between chapters 005–006 the learning language switches from **C++ to C#**.
> Sorting and closest pair were visualized with WPF, with the focus on seeing the algorithms in action with my own eyes.

---

## 🔧 Build / Run

Each chapter is an independent Visual Studio project.

**C++ chapters (Algo002 – Algo009, etc.):**
```bash
# Open the folder's .vcxproj or .sln in Visual Studio 2022
# Or from the command line (Developer Command Prompt):
cl Algo002_Factorial.cpp
.\Algo002_Factorial.exe
```

**C# chapters (Algo007 onward + visualization):**
```bash
# Open the .sln in Visual Studio 2022 → run with F5
# Or from the command line:
dotnet build
dotnet run
```

> ⚠️ Build artifacts such as `bin/`, `obj/`, `x64/`, and `.vs/` are included in some chapters. They are left as-is, traces from my early days of learning version control.

---

## 💡 Learning Highlights (Traces Left in the Code)

The code in this repo is not just code that happens to work — it is **code where every question and step of understanding along the way is recorded in Korean comments**. For example:

From `Algo009_Huffman_Prac.cpp`:
```cpp
Node* left;   // 왼쪽 자식 노드의 주소를 저장하는 포인터
              // *는 "주소를 저장하는 변수"라는 의미
              // 노드끼리 연결하기 위해 자식 노드가 어디 있는지 주소를 저장

return a->freq > b->freq;
              // a->freq 는 "a가 가리키는 노드의 freq 값"을 의미
              // ->는 포인터를 통해 구조체의 멤버에 접근하는 문법
```

From `Algo013_ChainedMatrixMultiplication/Program.cs`:
```csharp
for(int L =2; L < n; L++)      // L은 행렬의 길이
{
    for(int i = 1; i < n - L + 1; i++)   // i는 시작 행렬 인덱스
    {
        int j = i + L - 1;     // j는 끝 행렬 인덱스
        ...
    }
}
// printParen 은 depth first 탐색 알고리즘인것임
```

The code is written so that **"what I was trying to understand"** shows through more clearly than the code itself.

---

## ✍️ Retrospective

This course was not about memorizing algorithms, but an experience of **learning why each paradigm is needed by comparing them directly**.

- Running BF (`O(N²)`) and D&C (`O(N log²N)`) on the same closest-pair data made me feel firsthand "why divide and conquer is powerful."
- Implementing Fibonacci once with recursion (003) and again with DP (010) made **memoization and recurrence-relation thinking** come naturally to my hands.
- Visualizing sorting and closest pair with WPF made the flow of the algorithms intuitively click in a way plain console output never did.

The habits of visualization, experimentation, and comparative measurement built here carry over directly into [`sperm-ai`](https://github.com/MoriochoRadio/sperm-ai) (performance comparison across model variants) and [`seed-project`](https://github.com/MoriochoRadio/seed-project) (model evaluation in my capstone project).

---

## 🗂️ Related / Merged Repositories

The following projects, previously pushed as separate repos during the course of my studies, are all included in this repo with identical content, so the separate repos have been *Archived*.

| Separate repo (Archived) | Corresponding folder in this repo |
|---|---|
| `04_SortWithGraph` | `SortWithGraph/` |
| `05_CloestPair` | `Algo006_DotLength*` |
| `ClosestPair` | `Algo006_DotLength*` (refactored version with expanded comments) |

---

*Author: [MoriochoRadio](https://github.com/MoriochoRadio) (KimTaeKyoung) · Medical IT Engineering major*
