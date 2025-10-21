using System;

namespace MyApp
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int n;

            Console.WriteLine("벽의 폭을 입력: ");
            n = int.Parse(Console.ReadLine());
            for(int i =1; i<=n; i++)
            {
                Console.WriteLine(i+": "+Tile3(i));
            }
            
        }

        
        static long[] tile3 = new long[100];
        static int[] t = new int[100];
        private static int Tile(int n)
        {
            if(n==1)
                return 1;
            else if (n==2)
                return 2;
            else if (t[n] != 0)
                return t[n];
            else
                return t[n] = Tile(n - 1) + Tile(n - 2);
        }

        private static int Tile2(int n)
        {
            if (n == 1)
                return 1;
            else if (n == 2)
                return 3;
            else if (t[n] != 0)
                return t[n];
            else
                return t[n] = Tile2(n - 1) + 2*Tile2(n - 2);
        }

        private static long Tile3(int n)
        {
            if (n % 2 == 1)
                return 0;
            else if (n == 0)
                return 1;
            else if(n == 2)
                return 3;

            if (tile3[n]!=0)
                return tile3[n];

            long x = 3* Tile3(n - 2);
            for(int i = n-4; i>=0; i-=2)
            {
                x += 2*Tile3(i);
            }

            return tile3[n] = x;
        }
    }
}