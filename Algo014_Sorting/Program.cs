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

            //Console.WriteLine("\nArray.Sort() 수행 후");
            //Array.Sort(a);
            //PrintArray();

            //Console.WriteLine("\nBubble정렬 수행 후");
            //RandomInit();
            //BubbleSort();
            //PrintArray();

            //Console.WriteLine("\nSelection정렬 수행 후");
            //RandomInit();
            //SelectionSort();
            //PrintArray();

            //Console.WriteLine("\nInsertion정렬 수행 후");
            //RandomInit();
            //InsertionSort();
            //PrintArray();

            //Console.WriteLine("\nShell정렬 수행 후");
            //RandomInit();
            //ShellSort();
            //Console.WriteLine();
            //PrintArray();

            Console.WriteLine("\nHeap정렬 수행 후");
            RandomInit();
            HeapSort();
            Console.WriteLine();
            PrintArray();
        }

        private static void HeapSort()
        {
            for(int i = N/2-1; i>=0; i--)
            {
                DownHeap(a, N, i);
            }

            for(int i = N - 1; i > 0; i--)
            {
                int temp = a[0];
                a[0] = a[i];
                a[i] = temp;
                DownHeap(a, i, 0);
            }

            
        }

        private static void DownHeap(int[] a, int n, int i)
        {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < n && a[left] > a[largest])
            {
                largest = left;
            }
            if (right < n && a[right] > a[largest])
            {
                largest = right;
            }
            
            if(largest != i)
            {
                int temp = a[i];
                a[i] = a[largest];
                a[largest] = temp;
                DownHeap(a, n, largest);
            }

        }

        private static void ShellSort()
        {
            int[] h = { 1, 4, 10, 23, 57, 132, 301, 701, 1750 };//간격 배열
            int index = 0;

            while (h[index] < N / 2)
                index++;

            int gap = h[--index];//--해준 이유는 while문을 빠져나올 때 index가 하나 더 증가했기 때문

            while (gap > 0)
            {
                Console.WriteLine("gap = {0}", gap);

                for(int i = gap; i < N; i++)//i는 정렬 대상 인덱스
                {
                    int current = a[i];//정렬 대상 값
                    int j = i;
                    while(j>=gap && a[j - gap] > current)//gap 간격으로 떨어진 왼쪽 값이 정렬 대상 값보다 크면
                    {
                        a[j] = a[j - gap];//왼쪽 값을 오른쪽으로 이동
                        j -= gap;//왼쪽 인덱스 gap만큼 감소
                    }
                    a[j] = current;//정렬 대상 값을 삽입
                }
                PrintArray();
                if(index == 0)
                    break;
                gap = h[--index];//다음 간격으로 변경
            }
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