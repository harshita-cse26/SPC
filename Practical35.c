/*Second Largest Element*/
#include <stdio.h>
int main() {
    int n, i;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }
    int A[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    int max = A[0];
    for (i = 1; i < n; i++) {
        if (A[i] > max) {
            max = A[i]; 
        }
    }
   int second=-10000;
    for (i = 1; i < n; i++) {
        if (second < A[i] && max>A[i]) {
         second=A[i];
        }
    }
    if(second==-10000)
       printf("-1");
    else
       printf("%d\n", second);
    return 0;
}



