/*Is the Array Sorted*/
#include <stdio.h>
int isSorted(int arr[], int n) {
    if (n <= 1) {
        return 1;
    }
    if (arr[n - 2] > arr[n - 1]) {
        return 0;
    }
    return isSorted(arr, n - 1);
}
int main() {
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }
    int arr[1000];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    if (isSorted(arr, n)) 
    {
        printf("Sorted\n");
    } else
    {
        printf("Not Sorted\n");
    }
    return 0;
}






