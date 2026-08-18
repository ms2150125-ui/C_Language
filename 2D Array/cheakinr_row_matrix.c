#include<stdio.h> 

int main() { 
    int r, c; 
    printf("Enter the number of rows and columns: "); 
    scanf("%d %d", &r, &c); 
    
    int arr[r][c]; 
    
    for(int i=0; i<r; i++) { 
        for(int j=0; j<c; j++) { 
            printf("Enter element [%d][%d]: ", i, j); 
            scanf("%d", &arr[i][j]); 
        } 
    } 
    
    if(r==1) { 
        printf("This is row matrix\n"); 
    } else { 
        printf("This is not row matrix\n"); 
    } 
    
    return 0; 
}
