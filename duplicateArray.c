#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are:\n");

    for(i = 0; i < n; i++) {
        int count = 1;

        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }

        if(count > 1) {
            int alreadyPrinted = 0;

            for(j = 0; j < i; j++) {
                if(arr[i] == arr[j]) {
                    alreadyPrinted = 1;
                    break;
                }
            }

            if(!alreadyPrinted) {
                printf("%d\n", arr[i]);
            }
        }
    }

    return 0;
}