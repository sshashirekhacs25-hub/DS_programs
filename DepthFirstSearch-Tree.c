#include <stdio.h>

int graph[10][10], visited[10];
int n;

void DFS(int v)
{
    int i;

    visited[v] = 1;

    for(i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for(i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    for(i = 0; i < n; i++)
    {
        if(visited[i] == 1)
            count++;
    }

    if(count == n)
        printf("Graph is Connected");
    else
        printf("Graph is Not Connected");

    return 0;
}
