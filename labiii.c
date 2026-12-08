#include<stdio.h>
int a[20][20] , visited[20] ,n;

void dfs(int v){
    int i;
    visited[v] = 1;

        for(i = 0; i<n ; i++){
            if(a[v][i] && !visited[i]){
                dfs(i);
            }
        }
}

int main(){
    int i , j;

    printf("Enter number of vertices:");
    scanf("%d" , &n);

    printf("Enter adjacency matrix:");
    for(i = 0; i<n ; i++){
            printf("\nEnter for %d :" , i);
        for(j = 0; j<n ; j++){
            scanf("%d" , &a[i][j]);
        }
    }

    dfs(0);

    for(i= 0; i<n ; i++){
        if(!visited[i]){
            printf("\nGraph is not Connected");
            return 0;
        }
    }
    printf("\nGraph is Connected");
}
