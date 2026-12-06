#include <stdio.h>
int main() {
    int arr[100], visited[100] = {0}, n, found = 0;

    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Duplicate elements in the array: ");
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1)
            continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}

