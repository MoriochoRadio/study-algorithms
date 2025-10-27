using System;

namespace MyApp
{
    internal class Program
    {

        static int V = 4; //그래프 바꾸면 바꿔줘야함 (인덱스 수)
        const int Inf = 100;

        static void Main(string[] args)
        {
            //int[,] graph =
            //{
            //    {0, 4, 2, 5, Inf },
            //    {Inf, 0, 1, Inf, 4 },
            //    {1, 3, 0, 1, 2 },
            //    {-2, Inf, Inf, 0, 2 },
            //    {Inf, -3, 3, 1, 0 }
            //};

            int[,] graph =
            {
                {0, 5, Inf, 8 },
                {7, 0, 9, Inf },
                {2, Inf, 0, 4 },
                {Inf, Inf, 3, 0 }
            };

            FloydWarshall(graph, V);
        }

        private static void FloydWarshall(int[,] graph, int v)
        {
            Console.WriteLine("초기 그래프");
            printGraph(graph, V);

            for(int k = 0; k<V; k++)
            {
                Console.WriteLine("k={0} 일 때", k);
                for (int i=0; i<V; i++)
                {
                    for(int j=0; j<V; j++)
                    {
                        if ( graph[i,k] != Inf && graph[k,j]!= Inf && graph[i,j] > graph[i,k] + graph[k,j])
                        {
                            graph[i,j] = graph[i,k] + graph[k,j];
                            Console.WriteLine("Change:[{0},{1}] = [{2},{3}] + [{4},{5}] = {6}",
                                i, j, i, k, k, j, graph[i,j]);
                        }
                    }
                }
                printGraph(graph, V);
            }
        }

        private static void printGraph(int[,] graph, int V)
        {
            for (int i = 0; i < V; i++)
            {
                for (int j = 0; j < V; j++)
                {
                    Console.Write("{0,8}", graph[i, j]);
                }
                Console.WriteLine();
            }
        }
    }
}