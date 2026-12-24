<img src="docs/readme/banner.png" width="100%" alt="study-algorithms — 알고리즘 수업 실습 코드 모음 · C++ / C#. 1인 · 2025.09 ~ 11 · 2025년 2학기 알고리즘 수업. 주제 14개(프로젝트 21개, C++ 13 · C# 8), 50,000개 정렬 시간(005, 버블은 초 · 퀵과 합병은 ms 단위), 3,856 → 2,085비트(009 허프만 코드, 482자, 글자당 8비트 대비). 오른쪽은 폴더 번호별 주제 목록: 001 ~ 004 재귀 기초, 005 · 014 정렬 · 시간 측정, 006 분할정복(가장 가까운 두 점), 007 ~ 009 그리디, 010 ~ 013 동적계획법">

<div align="center">

![C++](https://img.shields.io/badge/C%2B%2B-00599C?logo=cplusplus&logoColor=white) ![C#](https://img.shields.io/badge/C%23-512BD4?logo=dotnet&logoColor=white) ![.NET](https://img.shields.io/badge/.NET-8.0-512BD4?logo=dotnet&logoColor=white) ![.NET Framework](https://img.shields.io/badge/.NET_Framework-4.7.2-5C2D91) ![WPF](https://img.shields.io/badge/WPF-0078D4)

**한국어** | [English](README.en.md)

</div>

> [!IMPORTANT]
> 2025년 2학기 알고리즘 수업에서 다룬 실습 코드를 번호 순서대로 모아 둔 학습 기록입니다. 완성된 제품이 아니고, 어느 코드가 수업 예제를 따라 만든 것인지는 따로 적혀 있지 않으며 정렬 그래프 창(SortWithGraph)은 받은 프로젝트로 보입니다. 013 · 014를 공부하면서 GitHub Copilot 채팅에 코드 설명을 물었고, 2026년의 README 정리와 다시 컴파일 · 실행해 본 확인은 AI 코딩 도구(Claude)로 했습니다([아래](#ai와-나눈-일)).

## 한눈에 보기

<table>
<tr><th width="110" align="left">기획 의도</th><td>알고리즘 유형별 대표 문제를 직접 구현하고, 걸린 시간과 중간 과정을 출력해 방식의 차이를 눈으로 확인하자</td></tr>
<tr><th align="left">기간 · 수업</th><td>2025.09 ~ 11 · 1인 · 2025년 2학기 알고리즘 수업 (README는 2026년에 추가)</td></tr>
<tr><th align="left">기술</th><td>C++ (Visual Studio 2022 프로젝트) · C# (.NET 8 콘솔) · WPF (Windows 창 프로그램을 만드는 .NET 기술, .NET Framework 4.7.2)</td></tr>
<tr><th align="left">내 역할</th><td><b>수업 실습 코드를 주제별 프로젝트로 만들어 커밋 · 013 · 014에서는 Copilot 채팅에 6번 질문하며 코드의 흐름을 확인 (대화 기록 있음)</b></td></tr>
<tr><th align="left">주요 결과</th><td>주제 <b>14개</b>(001 ~ 014) · 프로젝트 <b>21개</b> (C++ 13 · C# 8)<br>005: 같은 난수 <b>50,000개</b>에서 버블 정렬은 초 단위, 퀵 · 합병 정렬은 ms 단위 (2026-12-24 다시 실행)<br>009: 영어 가사의 알파벳 482자를 허프만 코드(자주 나오는 글자에 짧은 비트를 주는 압축 방식)로 바꿔, 글자당 8비트 기준 3,856 → <b>2,085비트</b></td></tr>
</table>

<p align="center">
<a href="#1-왜-남겼나">왜 남겼나</a> ·
<a href="#2-무엇이-들어-있나">무엇이 들어 있나</a> ·
<a href="#3-어떻게-공부했나">어떻게 공부했나</a> ·
<a href="#4-결과와-한계">결과와 한계</a> ·
<a href="#5-리뷰">리뷰</a> ·
<a href="#코드와-실행">코드와 실행</a>
</p>

## 1. 왜 남겼나

2025년 2학기 알고리즘 수업에서 재귀부터 정렬 · 분할정복 · 그리디 · 동적계획법까지 차례로 실습했습니다. 2026-05에 쓴 학습 기록에 적어 둔 목표는 구현에서 멈추지 않고 시간 측정 · 방식 비교 · 시각화까지 해 보는 것이었고, 그 코드를 만든 순서 그대로 남겼습니다.

| 문제 | 해결 방향 |
|---|---|
| **방식&nbsp;차이** | 같은 계산을 재귀와 반복문으로 둘 다 구현 (002 팩토리얼 · 003 피보나치). 피보나치는 010에서 계산한 값을 배열에 저장해 다시 쓰는 방식(메모이제이션)으로 한 번 더 구현 |
| **속도&nbsp;차이** | 같은 난수 배열의 복사본 세 개에 버블 · 퀵 · 합병 정렬을 각각 돌려 걸린 시간을 ms로 출력 (005) |
| **중간&nbsp;과정** | 정렬이 진행되는 모습은 막대 그래프 창(SortWithGraph, 받은 프로젝트로 보임)이 단계마다 다시 그림. 007 · 012 · 013은 단계마다 표를 콘솔에 출력 |

## 2. 무엇이 들어 있나

주제 14개가 폴더 번호 순서로 들어 있고, 정렬 그래프 창 하나를 뺀 나머지는 모두 콘솔 프로그램입니다. 아래는 저장소에 들어 있는 정렬 그래프 창을 2026-12-24에 다시 빌드해 실행한 화면입니다.

<img src="docs/readme/screens.png" width="100%" alt="SortWithGraph 창을 2026-12-24에 다시 빌드해 실행한 화면 4장, 데이터 200개. 1 난수 만들기: 랜덤 숫자 생성을 누르면 값마다 막대 하나가 그려진다. 2 버블 정렬 중: 큰 값부터 오른쪽 끝에 차례로 자리 잡는다. 3 퀵 정렬 중: 기준값보다 작은 쪽과 큰 쪽으로 나눈 뒤 왼쪽 구간부터 정렬된다. 4 시간 측정: 창에 표시된 값은 버블 694틱, 퀵 116틱, 합병 212틱(한 번 실행)">

<p align="center"><sub>네 장 모두 이 저장소의 코드를 그대로 빌드해 찍었습니다. 4번 창의 값은 버블 694틱 · 퀵 116틱 · 합병 212틱이고(코드는 1틱을 0.0001ms로 환산, 한 번 실행), 세 정렬이 서로 다른 난수를 받습니다. 이 창 프로젝트의 출처는 <a href="#4-결과와-한계">한계</a>에 적었습니다.</sub></p>

| 단계 | 하는 일 | 기술 |
|---|---|---|
| **재귀&nbsp;기초**<br>001 ~ 004 | 유클리드 호제법(최대공약수) · 팩토리얼 · 피보나치 · 하노이의 탑 | C++ |
| **정렬**<br>005 · 014 | 버블 · 퀵 · 합병 정렬과 시간 측정(005), 버블 · 선택 · 삽입 · 셸 · 힙 정렬(014) | C++ · C# |
| **분할정복**<br>006 | 가장 가까운 두 점 찾기 — 모든 쌍을 비교하는 방식과, 반으로 나눠 풀고 합치는 방식 | C++ |
| **그리디**<br>007 ~ 009 | 그때마다 가장 좋은 것을 고르는 방식. Prim 최소 신장 트리 · 다익스트라 최단 경로 · 허프만 코드 | C# · C++ |
| **동적계획법**<br>010 ~ 013 | 작은 문제의 답을 표에 저장해 다시 쓰는 방식. 피보나치 · 타일 채우기 · 플로이드-워셜 · 행렬 연쇄 곱셈 | C# |
| **정렬&nbsp;그래프&nbsp;창**<br>SortWithGraph | 난수를 막대로 그리고 버블 · 퀵 · 합병 정렬을 단계마다 다시 그림, 세 정렬의 시간 측정. 프로젝트 정보 파일(`AssemblyInfo.cs`)에 2020년 저작권 표기가 있음 | WPF |

## 3. 어떻게 공부했나

번호 순서대로 프로젝트를 만들어 솔루션(Visual Studio에서 프로젝트를 묶는 파일) 하나에 더해 커밋했습니다. 2025-09-02부터 11-11까지 커밋은 14번이고(소스나 입력 파일이 바뀐 것은 13번, 001 ~ 005는 첫 커밋 하나에 들어 있음), 그중 11번의 커밋 메시지에 "수업"이 들어 있습니다.

```mermaid
flowchart LR
    A[재귀 기초<br/>001 ~ 004] --> B[정렬 · 시간 측정<br/>005]
    B --> V[정렬 그래프 창<br/>SortWithGraph · 받은 프로젝트로 보임]
    B --> C[가장 가까운 두 점<br/>006 분할정복]
    C --> D[그리디<br/>007 ~ 009]
    D --> E[동적계획법<br/>010 ~ 012]
    E --> F[행렬 연쇄 곱셈<br/>013]
    F --> G[정렬 다섯 가지<br/>014]
    classDef mine fill:#FFFFFF,stroke:#C8322B,stroke-width:3px,color:#C8322B
    classDef plain fill:#FFFFFF,stroke:#9AA0A8,stroke-width:1px,color:#2B3038
    class F,G mine
    class A,B,V,C,D,E plain
```

<p align="center"><sub>빨간 굵은 테두리 = Copilot 채팅 질문 기록이 남아 있어 내가 무엇을 확인하려 했는지 보이는 두 주제 · 회색 = 코드와 커밋만 남은 단계</sub></p>

### AI와 나눈 일

| | 맡은 일 |
|---|---|
| **AI&nbsp;코딩&nbsp;도구** | GitHub Copilot 채팅(Visual Studio): 013 코드 검토 1번, 013 · 014 코드 설명 5번 — 대화 기록이 저장소의 `.vs` 폴더에 남아 있음. Copilot이 낸 013 수정본(`long` 배열 · 이름이 다른 괄호 출력 함수)은 커밋된 코드에 들어 있지 않음<br>Claude: 영문 README 추가(2026-08), 이번 README 정리와 다시 컴파일 · 실행 · 창 캡처(2026-12) |
| **나** | 주제별 프로젝트를 만들어 솔루션에 더하고 커밋 (2025년 커밋 14번, 그중 소스나 입력 파일이 바뀐 것은 13번)<br>013 · 014에서 Copilot의 설명을 읽고 다시 질문함 (6번 중 1번은 이해한 내용을 내 말로 되물음) |

<table>
<tr><th width="70" align="left">상황</th><td>013 행렬 연쇄 곱셈 코드가 곱셈 횟수 표를 채우는 반복문까지만 있고 출력이 없는 상태에서, Copilot 채팅에 잘못된 부분이 있는지 물었습니다.</td></tr>
<tr><th align="left">한 일</th><td>① 계산은 맞지만 결과를 출력하지 않는다는 답을 받았습니다.<br>② 그 뒤 커밋된 코드에는 구간 길이마다 곱셈 횟수 표와 분할 위치 표를 찍는 출력과, 분할 위치를 따라가며 괄호를 찍는 재귀 함수가 들어 있습니다(누가 짠 부분인지는 기록이 없습니다).<br>③ 분할 위치 표의 숫자가 무엇을 뜻하는지, 괄호를 찍는 재귀가 어떤 순서로 도는지 Copilot에 다시 물었습니다.</td></tr>
<tr><th align="left">결과</th><td>2026-12-24 실행에서 크기 10 · 30 · 5 · 60 · 15 · 10인 행렬 5개의 <b>최소 곱셈 7,250회</b>와 순서 <code>((A1A2)((A3A4)A5))</code>가 출력됐습니다. 재귀 함수 옆에는 "이것이 depth first 탐색"이라는 주석이 남아 있습니다.</td></tr>
</table>

## 4. 결과와 한계

| 항목 | 결과 |
|---|---|
| 실습&nbsp;구성 | 주제 **14개** · 프로젝트 **21개** (C++ 13 · C# 8). Visual Studio가 만든 파일을 뺀 소스는 23개 파일 · 2,147줄 (주석 · 빈 줄 포함). 이 가운데 2개 파일 · 373줄은 받은 프로젝트로 보이는 SortWithGraph의 것 |
| 다시&nbsp;컴파일 | 2026-12-24에 C++ 소스 13개를 Visual Studio의 C++ 컴파일러 명령 `cl`로 하나씩 컴파일해 **12개** 성공, C# 프로젝트 8개는 모두 빌드됨. C++ 프로젝트 파일(`.vcxproj`)은 이 PC에 Visual Studio 2022 도구(v143)가 없어 프로젝트째로는 빌드하지 않음. `Algo005_2_QuickSort.cpp`는 C# 문법으로 적혀 있어 컴파일되지 않음 |
| 정렬&nbsp;시간 | 같은 난수 50,000개에서 버블 5 ~ 10초 · 퀵과 합병은 10ms 이하 (005, 2026-12-24에 같은 PC에서 14회 실행, 실행마다 달라짐, 최적화 옵션 없이 컴파일) |
| 허프만&nbsp;코드 | 영어 가사의 알파벳 482자가 글자당 8비트 기준 3,856비트 → **2,085비트** (45.9% 줄어듦, 009 실행 출력) |
| 행렬&nbsp;연쇄&nbsp;곱셈 | 행렬 5개의 최소 곱셈 **7,250회**, 순서 `((A1A2)((A3A4)A5))` (013 실행 출력) |

> [!WARNING]
> **한계** — 수업 실습 모음이고 어느 코드가 수업 예제를 따라 만든 것인지 기록이 없으며, SortWithGraph는 `AssemblyInfo.cs`에 "Copyright © HP Inc. 2020"이 적혀 있고 빌드 기록에 내려받기 폴더 경로가 남아 있어 받은 프로젝트로 보입니다(직접 고친 범위는 기록이 없습니다). 테스트 코드가 없어 결과는 실행 출력을 눈으로 본 것이 전부이며, 정렬 시간은 PC 한 대에서 잰 값이라 세 정렬의 순서만 뜻합니다. 가장 가까운 두 점(006)의 두 프로그램은 각자 다른 난수를 만들고 시간을 재지 않아, 두 방식의 속도를 견준 기록은 없습니다. `Hanoi/`는 미완성이라 컴파일은 되지만 출력이 없고 014는 힙 정렬만 실행되게 되어 있으며, `.gitignore`가 없어 이번 README 정리 전 기준으로 추적 파일 608개 중 521개가 Visual Studio 생성물입니다.

## 5. 리뷰

2026-05에 쓴 학습 기록에는 피보나치를 재귀(003)와 메모이제이션(010)으로 두 번 구현하면서 점화식으로 생각하는 방식이 손에 익었다고 적었습니다. 시각화에 대해서는 **콘솔 출력으로는 보이지 않던 알고리즘의 흐름**이 와닿았다고 적었는데, 이 저장소에 남아 있는 것은 받은 프로젝트로 보이는 정렬 그래프 창과 그것을 빌드한 기록까지입니다.

**다시 한다면** 가장 가까운 두 점도 005처럼 같은 입력을 두 방식에 넣고 시간을 재는 프로그램 하나로 만들어, 차이를 숫자로 남기겠습니다.

## 코드와 실행

| 위치 | 내용 |
|---|---|
| [`Algorythm/Algorythm.sln`](Algorythm/Algorythm.sln) | 솔루션. 등록된 프로젝트 22개 중 3개는 저장소 밖 경로라 열리지 않음 |
| [`Algo005_Sorting/Algo005_Sorting.cpp`](Algo005_Sorting/Algo005_Sorting.cpp) | 버블 · 퀵 · 합병 정렬 시간 측정 |
| [`Algo006_DotLength_DivideAndConq/`](Algo006_DotLength_DivideAndConq/) | 가장 가까운 두 점, 분할정복 |
| [`Algo009_Huffman_Prac/Algo009_Huffman_Prac.cpp`](Algo009_Huffman_Prac/Algo009_Huffman_Prac.cpp) | 허프만 코드 (가장 긴 C++ 파일, 233줄) |
| [`Algo013_ChainedMatrixMultiplication/Program.cs`](Algo013_ChainedMatrixMultiplication/Program.cs) | 행렬 연쇄 곱셈과 괄호 출력 |
| [`SortWithGraph/SortWithGraph/MainWindow.xaml.cs`](SortWithGraph/SortWithGraph/MainWindow.xaml.cs) | 정렬 그래프 창 (가장 긴 파일, 342줄 · 받은 프로젝트로 보임) |

```bash
git clone https://github.com/MoriochoRadio/study-algorithms.git
cd study-algorithms
dotnet run --project Algo013_ChainedMatrixMultiplication   # C# 콘솔 (008 · 011 · 012 · 014도 같은 방식)
cl /EHsc Algo005_Sorting/Algo005_Sorting.cpp               # C++ — Visual Studio 개발자 명령 프롬프트에서
```

Windows에서 .NET SDK와 .NET 8 런타임, Visual Studio의 C++ 도구가 필요하고, 2026-12-24에 .NET SDK 10.0.102(따로 설치된 런타임 8.0.23) · MSVC 컴파일러 19.50으로 위 명령을 확인했습니다. 007은 실행 파일이 있는 폴더에서 실행해야 입력 파일을 찾고, SortWithGraph는 Visual Studio에서 열어 빌드합니다. 저장소 안에서 빌드하면 함께 올라가 있는 `bin` · `obj` 파일이 바뀝니다.

## 더 보기

| 문서 | 내용 |
|---|---|
| [학습&nbsp;기록&nbsp;전체](docs/학습_기록.md) | 이전 README 전체 (주제별 폴더 표 · 주석 발췌 · 회고) |
| [study-windows-programming](https://github.com/MoriochoRadio/study-windows-programming) | Windows 데스크톱 프로그래밍 학습 아카이브 (C · C++ · C#, 콘솔 · WinForms · WPF) |
| [study-java](https://github.com/MoriochoRadio/study-java) | 자바 수업 학습 아카이브 |

<sub>수업 실습을 모은 학습 기록입니다 · 라이선스 파일 없음 · <code>Algo009_Huffman_Prac/Yesterday.txt</code>는 허프만 코드 입력으로 쓴 노래 가사이며 저작권은 원저작권자에게 있습니다</sub>
