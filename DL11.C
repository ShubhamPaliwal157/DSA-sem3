#include<stdio.h>
int main(){
    int graph[100][100] = {0}, vertices, edges;
    printf("Enter the number of vertices: ");
    scanf(" %d", &vertices);
    printf("Enter the number of edges: ");
    scanf(" %d", &edges);
    printf("Enter the edges (source destination):\n");
    for(int i=0; i<edges; i++){
        int src, dest;
        scanf(" %d %d", &src, &dest);
        graph[src][dest]=1;
        graph[dest][src]=1; //use this if the graph is undirected;
    }
    printf("Graph:\n");
    int i,j;
    for(i=0; i<vertices; i++){
        for(j=0; j<vertices; j++) printf("%d ",graph[i][j]);
        printf("\n");
    }
    return 0;
}