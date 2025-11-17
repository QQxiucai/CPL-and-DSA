#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define INF 10000
#define MaxVerterNum 50

typedef struct
{
	int Edge[MaxVerterNum][MaxVerterNum];
	int vexNum;
} MGraph;

void ShortestPath_Dijkstra(MGraph G, int v0, int **path, int *dist)
{
	int v, w, k, min;
	bool final[MaxVerterNum]; // Use bool instead of int for final array

	for (v = 0; v < G.vexNum; v++)
	{
		final[v] = false;
		dist[v] = G.Edge[v0][v];
		for (w = 0; w < G.vexNum; w++)
		{
			path[v][w] = 0;
		}
		if (dist[v] < INF)
		{
			path[v][v0] = 1;
			path[v][v] = 1;
		}
	}
	dist[v0] = 0;
	final[v0] = true;

	for (int i = 1; i < G.vexNum; i++)
	{
		min = INF;
		v = -1; // Initialize v to -1
		for (w = 0; w < G.vexNum; w++)
		{
			if (!final[w] && dist[w] < min)
			{
				v = w;
				min = dist[w];
			}
		}
		if (v == -1)
			break; // Handle case where no unvisited nodes are left

		final[v] = true;
		for (w = 0; w < G.vexNum; w++)
		{
			if (!final[w] && (min + G.Edge[v][w] < dist[w]))
			{
				dist[w] = min + G.Edge[v][w];
				for (k = 0; k < G.vexNum; k++)
				{
					path[w][k] = path[v][k];
				}
				path[w][w] = 1; // Add this line for correct path information
			}
		}
	}
}

int main()
{
	int n, s;
	scanf("%d %d", &n, &s);
	MGraph map;
	map.vexNum = n;

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			map.Edge[i][j] = (i == j) ? 0 : INF; // Initialize with INF except diagonal

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
		{
			scanf("%d", &map.Edge[i][j]);
			if (map.Edge[i][j] == 0 && i != j)
				map.Edge[i][j] = INF; // Handle 0 as INF for non-diagonal elements.
		}

	int **path;
	int *dist;

	path = (int **)malloc(n * sizeof(int *));
	dist = (int *)malloc(n * sizeof(int));

	for (int i = 0; i < n; i++)
	{
		path[i] = (int *)malloc(n * sizeof(int));
	}

	ShortestPath_Dijkstra(map, s, path, dist);

	for (int i = 0; i < n; i++)
	{
		if (i != s)
		{
			if(dist[i]==INF)
			printf("-1 ");
			else
			printf("%d ", dist[i]);
		}
	}
	printf("\n");

	for (int i = 0; i < n; i++)
		free(path[i]);
	free(path);
	free(dist);

	return 0;
}