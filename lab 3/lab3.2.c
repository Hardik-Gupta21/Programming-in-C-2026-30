#include <stdio.h>

int main() {
    int n, i;
    int sumPositive = 0, sumNegative = 0;

    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > 0) {
            sumPositive += arr[i];
        } else if (arr[i] < 0) {
            sumNegative += arr[i];
        }
    }

    printf("%d\n", sumPositive);
    printf("%d\n", sumNegative);

    return 0;
}