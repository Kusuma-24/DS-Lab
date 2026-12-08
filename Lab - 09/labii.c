#include<stdio.h>
int a[20][20] , visited[20] , q[20];
int n , front = 0 , rear = -1;

void bfs(int v){
    int i;
    visited[v] = 1;
    q[++rear] = v;

    while(front <= rear){
        v = q[front ++];
        printf("%d  " , v);
        for(i = 0; i<n ; i++){
            if(a[v][i] && !visited[i]){
                visited[i] = 1;
                q[++rear] = i;
            }
        }
    }
}

int main(){
    int i , j , start;

    printf("Enter number of vertices:");
    scanf("%d" , &n);

    printf("Enter adjacency matrix:");
    for(i = 0; i<n ; i++){
            printf("\nEnter for %d :" , i);
        for(j = 0; j<n ; j++){
            scanf("%d" , &a[i][j]);
        }
    }
    printf("\nEnter starting vertix:");
    scanf("%d" , &start);

    printf("BFS Traversal:");
    bfs(start);
}
