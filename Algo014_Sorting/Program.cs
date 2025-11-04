using System;

namespace MyApp
{
    internal class Program
    {

        static int N = 100;
        static int[] a = new int[100];

        static void Main(string[] args)
        {
            RandomInit();
            PrintArray();

            Console.WriteLine("\nArray.Sort() 수행 후");
            Array.Sort(a);
            PrintArray();

            Console.WriteLine("\nBubble정렬 수행 후");
            RandomInit();
            BubbleSort();
            PrintArray();

            Console.WriteLine("\nSelection정렬 수행 후");
            RandomInit();
            SelectionSort();
            PrintArray();

            Console.WriteLine("\nInsertion정렬 수행 후");
            RandomInit();
            InsertionSort();
            PrintArray();
        }

        private static void InsertionSort() //키값은 그대로 두고 왼쪽 값을 키값과 비교해서 키값보다 크면 오른쪽으로 이동하고 키값을 삽입하는 방식
        {
            for(int i = 1; i < N; i++)//i는 정렬 대상 인덱스
            {
                int key = a[i];//정렬 대상 값
                int j = i - 1;//정렬 대상 왼쪽 인덱스
                while (j >= 0 && a[j] > key)//왼쪽 값이 정렬 대상 값보다 크면
                {
                    a[j + 1] = a[j];//왼쪽 값을 오른쪽으로 이동
                    j--;//왼쪽 인덱스 감소
                }
                a[j + 1] = key;//정렬 대상 값을 삽입
            }
        }

        private static void SelectionSort()
        {
            for(int i = 0; i < N - 1; i++)
            {
                int minIndex = i;
                for(int j = i + 1; j < N; j++)
                {
                    if(a[j] < a[minIndex])
                    {
                        minIndex = j;
                    }
                }
                int temp = a[i];
                a[i] = a[minIndex];
                a[minIndex] = temp;
            }
        }

        private static void BubbleSort()
        {
            for(int pass = 1; pass < N; pass++)
            {
                for(int i = 0; i < N - pass; i++)
                {
                    if(a[i] > a[i + 1])
                    {
                        int temp = a[i];
                        a[i] = a[i + 1];
                        a[i + 1] = temp;
                    }
                }
            }
        }

        private static void PrintArray()
        {
            for(int i = 0; i< N; i++)
            {
                Console.Write("{0} ", a[i]);
            }
            Console.WriteLine();
        }

        private static void RandomInit()
        {
            Random r = new Random();
            for (int i = 0; i< N; i++)
            {
                a[i] = r.Next(1000);
            }
            
        }
    }
}