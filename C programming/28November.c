#include <stdio.h>
int main(){

    int row, column;

    scanf("%d %d", &row, &column);

    int mat[row][column];

    for(int i=0; i<row; i++){
        
        for(int j=0; j<column; j++){

            scanf("%d", &mat[i][j]);
            
            }
        }

        for(int i=0; i<row; i++){

            for(int j=0; j< column; j++){
                
                printf("%d  ",mat[i][j]);
            }
            printf("\n");
        }
        }