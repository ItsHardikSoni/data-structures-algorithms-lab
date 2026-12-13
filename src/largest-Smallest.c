#include <stdio.h>

int main() {
  int n, i, a[100];
  int large, small;

  printf("Enter size of an array: ");
  scanf("%d", &n);
  printf("Enter array element: \n");

  for (i = 0; i < n; i++) {
    scanf("%d", &a[i]);
  }

  large = small = a[0];

  for (i = 1; i < n; i++) {
    if (a[i] > large)
      large = a[i];
    if (a[i] < small)
      small = a[i];
  }
  printf("Largest Element = %d\n", large);
  printf("Smallest Element = %d\n", small);
  return 0;
}
