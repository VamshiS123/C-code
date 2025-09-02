#include <stdio.h>

int main() {
    int arr[] = {2, 4, 6, 8, 10};  
    int n = sizeof(arr) / sizeof(arr[0]);  
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];  
    }

    printf("The sum of the array elements is: %d\n", sum);

    return 0;
}
