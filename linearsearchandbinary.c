#include <stdio.h>
int linear(int arr[], int n, int keys)
{
  int i;
  for (i = 0; i <= n - 1; i++)
  {
    if (arr[i] == keys)
      return i;
  }
  return -1;
}
int binary(int arr[], int n, int keys)
{
  int l, f, mid;
  l = 0;
  f = n - 1;
  while (l <= f)
  {
    mid = (l + f) / 2;
    if (arr[mid] == keys)
      return mid;
    else
    {
      if (arr[mid] < keys)
        l = mid + 1;
      else
        f = mid - 1;
    }
  }
  return -1;
}

int main()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int n = 10, keys, a, b;
  printf("enter the keys to be searched\n");
  scanf("%d", &keys);
  printf("linear search\n");
  a = linear(arr, n, keys);
  printf("\n the element is present at index in =%d", a);
  printf("\n binary search\n");
  b = linear(arr, n, keys);
  printf("\n the element is binary present at index in =%d\n", b);

  return 0;
}
