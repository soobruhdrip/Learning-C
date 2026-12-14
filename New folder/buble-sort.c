#include <stdio.h>

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int i, j, temp;

    printf("Original: ");
    for (i = 0; i < 7; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (i = 0; i < 7 - 1; i++) {
        for (j = 0; j < 7 - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }

        printf("After pass %d: ", i + 1);
        for (j = 0; j < 7; j++) {
            printf("%d ", arr[j]);
        }
        printf("\n");
    }

    printf("Sorted: ");
    for (j = 0; j < 7; j++) {
        printf("%d ", arr[j]);
    }
    printf("\n");

    return 0;
}