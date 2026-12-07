#include <stdio.h>

int main() {
    int n, i;
    int p = 0;
    int m = 0;

    scanf("%d", &n);
    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > 0) {
            p = p + arr[i];
        } else if (arr[i] < 0) {
            m = m + arr[i];
        }
    }

    printf("%d\n", p);
    printf("%d\n", m);

    return 0;
}
