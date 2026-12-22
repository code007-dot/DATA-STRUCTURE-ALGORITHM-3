#include <stdio.h>

int main() {
    int arr[100];
    int n, i, pos, val, delPos;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n >= 100) {
        printf("Please enter a valid number between 1 and 99.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Insertion
    printf("\nEnter the element to insert: ");
    scanf("%d", &val);
    printf("Enter the position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position for insertion!\n");
    } else {
        for (i = n; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = val;
        n++;

        printf("Array after insertion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    // Deletion
    printf("\nEnter the position to delete (1 to %d): ", n);
    scanf("%d", &delPos);

    if (delPos < 1 || delPos > n) {
        printf("Invalid position for deletion!\n");
    } else {
        for (i = delPos - 1; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;

        printf("Array after deletion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}
