using System;

namespace MyApp
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int[] arr = { 10, 30, 5, 60, 15, 10 };
            int n = 6;

            matrixChainOrder(arr, n);
        }

        private static void matrixChainOrder(int[] arr, int n)//행렬 곱셈 순서 최적화
        {
            int[,] m = new int[n, n]; //곱셈 횟수 저장
            int[,] s = new int[n, n]; //최적 분할 위치 저장

            for(int L =2; L < n; L++)//L은 행렬의 길이
            {
                for(int i = 1; i < n - L + 1; i++)//i는 시작 행렬 인덱스
                {
                    int j = i + L - 1; //j는 끝 행렬 인덱스
                    m[i, j] = int.MaxValue; //최대값으로 초기화
                    for (int k = i; k <= j - 1; k++) //k는 분할 위치
                    {
                        int temp = m[i, k] + m[k + 1, j] + arr[i - 1] * arr[k] * arr[j];//곱셈 횟수 계산
                        if (temp < m[i, j])//최소값 갱신
                        {
                            m[i, j] = temp;//최소 곱셈 횟수 저장
                            s[i, j] = k;//최적 분할 위치 저장
                        }
                    }
                }
                Console.WriteLine("L={0} 일 때", L);
                printArray(m,n);
                Console.WriteLine("분할 위치");
                printArray(s,n);
            }

            //최적 곰셈 순서(재귀함수)
            printParen(s, 1, n - 1); //s배열의 s[1,5] 의 순서를 출력하겠다는 뜻

        }

        private static void printParen(int[,] s, int i, int j) //이것이 depth first 탐색 알고리즘인것임
        {
            if(i == j)
            {
                Console.Write("A{0}", i);
            }
            else
            {
                Console.Write("(");
                printParen(s, i, s[i, j]);
                printParen(s, s[i, j] + 1, j);
                Console.Write(")");
            }
        }

        private static void printArray(int[,] m, int n)
        {
            for(int i = 1; i < n; i++)
            {
                for(int j = 1; j < n; j++)
                {
                    if (m[i, j] == int.MaxValue)
                        Console.Write("Inf ");
                    else
                        Console.Write("{0,8} ", m[i, j]);
                }
                Console.WriteLine();
            }
        }
    }
}