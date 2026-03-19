#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int left = 0, right = n - 1;
    while (left <= right) {
        if (left == right) {
            printf("%d", a[left]); // last middle element
        } else {
            printf("%d %d ", a[left], a[right]);
        }
        left++;
        right--;
    }

    return 0;
}
