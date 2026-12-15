
#include <stdio.h>

#define SIZE 5

int main() {
    int n, key, a[100], found = 0;
    int low = 0, high, mid;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    high = n - 1;

    for(int i = 0; i < n; i++) {
        printf("Enter data in ascending order: ");
        scanf("%d", &a[i]);
    }

    printf("Enter key element: ");
    scanf("%d", &key);

    while(low <= high) {

        mid = (low + high) / 2;

        if(key == a[mid]) {
            found = 1;
            printf("Element found at position %d", mid + 1);
            break;
        }

        else if(key > a[mid]) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    if(found == 0) {
        printf("Element not found");
    }

    return 0;
}
