/*Left Rotate an Array by K Positions */
#include <stdio.h>
int main() {
    int n, i, k;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    // Handle cases where K >= N
    k = k % n;
    for (i = 0; i < n; i++) {
        printf("%d", a[(i + k) % n]);
        // Print space only between elements (no trailing space)
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
