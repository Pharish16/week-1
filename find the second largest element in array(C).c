/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    
    for(i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int largest = arr[0], second_largest = arr[0];
    
    for(i = 1; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }
    
    second_largest = -999999; // very small number
    for(i = 0; i < n; i++) {
        if(arr[i] != largest && arr[i] > second_largest) {
            second_largest = arr[i];
        }
    }
    
    printf("Second largest element is: %d\n", second_largest);
    
    return 0;
}
