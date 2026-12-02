#include <stdio.h>

int main() {
    int n;
    printf("Input the size of array: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Input %d elements in the array in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("The current list of the array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    int value, pos;
    printf("\nInput the value to be inserted: ");
    scanf("%d", &value);
    printf("Input the Position, where the value to be inserted: ");
    scanf("%d", &pos);

    // Shift elements to the right from position pos
    for (int i = n; i > pos - 1; i--)
        arr[i] = arr[i - 1];
    arr[pos - 1] = value;

    printf("After Insert the element the new list is: ");
    for (int i = 0; i <= n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}