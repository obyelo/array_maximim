#include <stdio.h>

int main() {
    int n;
    
    // Ask user for the size of the array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize maximum with the first element
    int max = arr[0];

    // Loop to find the maximum element
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    // Output the maximum element
    printf("The maximum element in the array is: %d\n", max);

    return 0;
}
