/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, i, j, count;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    int arr[n], visited[n];
    
   
    for(i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
        visited[i] = 0; 
    }
    
    // Count frequency
    for(i = 0; i < n; i++) {
        if(visited[i] == 1)  
            continue;
        
        count = 1;
        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = 1; 
            }
        }
        
        printf("%d occurs %d times\n", arr[i], count);
    }
    
    return 0;
}
