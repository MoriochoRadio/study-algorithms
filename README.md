# Algo — 알고리즘 수업 학습 아카이브

🇰🇷 한국어 · 🇬🇧 [English](README.en.md)

> 알고리즘 수업 한 학기 동안 직접 구현·시각화하며 학습한 결과물을 모아둔 레포지토리입니다. 재귀 기초부터 그리디·분할정복·동적계획법·그래프 알고리즘까지, 패러다임별 대표 문제를 단계적으로 다룹니다.

---

## 📚 학습 컨텍스트

- **시기:** 2025년 2학기 
- **과목:** 알고리즘 
- **사용 언어:** C++ (초·중반 챕터) → C# (.NET / 후반 챕터)
- **개발 도구:** Visual Studio 2022 (C++ `.vcxproj`, C# `.csproj`), WPF (시각화 챕터)
- **학습 목표:**
  - 알고리즘 패러다임(재귀 / 분할정복 / 그리디 / 동적계획법 / 그래프) 을 **직접 구현**하며 체득
  - 단순 구현을 넘어 **시간 측정 · BF vs 최적화 비교 · 시각화** 까지 수행
  - 한국어 주석으로 사고 흐름을 코드에 그대로 기록 (학습용 코드의 본분)

---

## 🧭 디렉토리 구조 — 학습 흐름

학습이 진행된 순서대로 정리한 챕터입니다.

| 챕터 | 폴더 | 주제 / 알고리즘 | 패러다임 | 언어 |
|---|---|---|---|---|
| 001 | `Algorythm/` (Algo001_Euclid.cpp) | 유클리드 호제법 (GCD) | 재귀 입문 | C++ |
| 002 | `Algo002_Factorial/` | 팩토리얼 — 재귀 vs 반복, `chrono`로 시간 측정 | 재귀, 복잡도 체감 | C++ |
| 003 | `Algo003_Fibonacci/` | 피보나치 수열 | 재귀 → DP 입문 | C++ |
| 004 | `Algo004_Hanoi/`, `Hanoi/` | 하노이의 탑 | 분할정복 입문 | C++ |
| 005 | `Algo005_Sorting/`, `Algo005_0_Bubble_and_QuickSort/`, `Algo005_1_…_Simple/`, `Algo005_2_QuickSort/` | 정렬 알고리즘 (Bubble, Quick) | 비교 정렬, 분할정복 | C++ |
|  | `SortWithGraph/` | 정렬 과정 **WPF 그래픽 시각화** (난수 막대 그래프 → 정렬) | 시각화 | C# (WPF) |
| 006 | `Algo006_DotLengthBruteForce/`, `Algo006_DotLength_DivideAndConq/`, `Algo006_DotLength/` | 최근접 점 쌍 (Closest Pair) — Brute Force `O(N²)` vs Divide & Conquer `O(N log²N)` 비교 | 분할정복 응용 | C++ → C# (WPF 시각화) |
| 007 | `Algo007_PrimMST/` | Prim 알고리즘 (그래프를 텍스트 파일에서 읽어 MST 생성) | 그리디 — 최소 신장 트리 | C# |
| 008 | `Algo008_Dijkstra/` | 다익스트라 최단 경로 | 그리디 — 최단 경로 | C# |
| 009 | `Algo009_Huffman_Prac/` | 허프만 코딩 (영문 텍스트 → 이진 코드 / `Yesterday.txt` 사용) | 그리디 — 무손실 압축 | C++ |
| 010 | `Alogo010_Fibo_Pr/` | 피보나치 재학습 — DP 관점에서 다시 | DP 본격 도입 | C# |
| 011 | `Algo011_Tiling_pr/` | 타일링 문제 | DP — 점화식 학습 | C# |
| 012 | `Algo012_FloydWarshall/` | 플로이드-워샬 (모든 쌍 최단 경로) | DP — 전체 최단경로 | C# |
| 013 | `Algo013_ChainedMatrixMultiplication/` | 행렬 체인 곱셈 — 최적 곱셈 순서 + 재귀로 괄호 출력 | DP — 최적 분할 | C# |
| 014 | `Algo014_Sorting/` | 정렬 심화 — Heap / Shell 등 추가 | 고급 정렬 | C# |

> 📌 챕터 005~006 사이에서 **C++ → C#** 으로 학습 언어가 전환됩니다.
> 정렬·최근접점쌍은 WPF로 시각화하여 알고리즘의 동작을 눈으로 확인하는 데 초점을 두었습니다.

---

## 🔧 빌드 / 실행

각 챕터는 독립적인 Visual Studio 프로젝트입니다.

**C++ 챕터 (Algo002 ~ Algo009 등):**
```bash
# Visual Studio 2022 에서 해당 폴더의 .vcxproj 또는 .sln 열기
# 또는 명령줄에서 (Developer Command Prompt):
cl Algo002_Factorial.cpp
.\Algo002_Factorial.exe
```

**C# 챕터 (Algo007 이후 + 시각화):**
```bash
# Visual Studio 2022 에서 .sln 열기 → F5 로 실행
# 또는 명령줄:
dotnet build
dotnet run
```

> ⚠️ `bin/`, `obj/`, `x64/`, `.vs/` 등 빌드 산출물이 일부 챕터에 포함되어 있습니다. 형상관리 학습 단계의 흔적으로 그대로 두었습니다.

---

## 💡 학습 포인트 (코드에 남긴 흔적)

이 레포의 코드들은 결과만 동작하는 코드가 아니라, **공부하면서 든 의문과 이해 과정을 한국어 주석으로 모두 남긴 코드**입니다. 예:

`Algo009_Huffman_Prac.cpp` 중:
```cpp
Node* left;   // 왼쪽 자식 노드의 주소를 저장하는 포인터
              // *는 "주소를 저장하는 변수"라는 의미
              // 노드끼리 연결하기 위해 자식 노드가 어디 있는지 주소를 저장

return a->freq > b->freq;
              // a->freq 는 "a가 가리키는 노드의 freq 값"을 의미
              // ->는 포인터를 통해 구조체의 멤버에 접근하는 문법
```

`Algo013_ChainedMatrixMultiplication/Program.cs` 중:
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

코드 자체보다 **"내가 무엇을 이해하려고 했는가"** 가 더 잘 드러나도록 작성했습니다.

---

## ✍️ 회고

이 수업은 단순한 알고리즘 암기가 아니라, **각 패러다임이 왜 필요한지를 직접 비교하며 배우는 경험**이었습니다.

- 최근접 점 쌍에서 BF(`O(N²)`)와 D&C(`O(N log²N)`)를 같은 데이터로 직접 돌려보며 "분할정복이 왜 강력한가" 를 체감했습니다.
- 피보나치를 한 번은 재귀로(003), 한 번은 DP로(010) 다시 구현하면서 **메모이제이션 / 점화식 사고**가 자연스럽게 손에 익었습니다.
- WPF로 정렬·최근접점쌍을 시각화하면서, 단순 콘솔 출력으로는 보이지 않던 알고리즘의 흐름이 직관적으로 와닿았습니다.

여기서 익힌 시각화·실험·비교 측정의 습관은 이후 [`sperm-ai`](https://github.com/MoriochoRadio/sperm-ai) (모델 변형별 성능 비교) 와 [`seed-project`](https://github.com/MoriochoRadio/seed-project) (캡스톤 프로젝트의 모델 평가) 에서 그대로 활용되고 있습니다.

---

## 🗂️ 관련 / 통합된 레포

이전에 학습 과정에서 별도 레포로 푸시했던 다음 프로젝트들은 모두 본 레포 안에 동일한 내용으로 포함되어 있어, 별도 레포는 *Archived* 처리되었습니다.

| 별도 레포 (Archived) | 본 레포 내 대응 폴더 |
|---|---|
| `04_SortWithGraph` | `SortWithGraph/` |
| `05_CloestPair` | `Algo006_DotLength*` |
| `ClosestPair` | `Algo006_DotLength*` (주석 보강 리팩터링 버전) |

---

*Author: [MoriochoRadio](https://github.com/MoriochoRadio) (KimTaeKyoung) · 의료IT공학 전공*
