#include <stdio.h> 

#include <stdlib.h>  

int main() 

{ 

    int n, i; 

    int left, right, pos;  

    scanf("%d", &n);  

    int arr[n]; 

    int result[n]; 

    for (i = 0; i < n; i++) 

    { 

        scanf("%d", &arr[i]); 

    }  

    left = 0; 

    right = n - 1; 

    pos = n - 1; 

    while (left <= right) 

    { 

        if (abs(arr[left]) > abs(arr[right])) 

        { 

            result[pos] = arr[left] * arr[left]; 

            left++; 

        } 

        else 

        { 

            result[pos] = arr[right] * arr[right]; 

            right--; 

        } 

        pos--; 

    }  

    for (i = 0; i < n; i++) 

    { 

        printf("%d ", result[i]); 

    } 

    return 0; 

}