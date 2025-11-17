#include <stdio.h>
#include <stdlib.h>

void Merge(int arr1[], int arr2[], int n1, int n2, int result[])
{
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)
    {
        if (arr1[i] <= arr2[j])
        {
            result[k++] = arr1[i++];
        }
        else
        {
            result[k++] = arr2[j++];
        }
    }
    while (i < n1)
    {
        result[k++] = arr1[i++];
    }
    while (j < n2)
    {
        result[k++] = arr2[j++];
    }
}

void MergeSort(int arr[], int begin, int end)
{
    if (begin < end)
    {
        int mid = begin + (end - begin) / 2;

        MergeSort(arr, begin, mid);
        MergeSort(arr, mid + 1, end);

        int n1 = mid - begin + 1;
        int n2 = end - mid;
        int *left = (int *)malloc(n1 * sizeof(int));
        int *right = (int *)malloc(n2 * sizeof(int));

        for (int i = 0; i < n1; i++)
        {
            left[i] = arr[begin + i];
        }
        for (int i = 0; i < n2; i++)
        {
            right[i] = arr[mid + 1 + i];
        }

        Merge(left, right, n1, n2, arr + begin);

        free(left);
        free(right);
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    while (n--)
    {
        int m;
        scanf("%d", &m);
        int *array = (int *)malloc(m * sizeof(int));
        for (int i = 0; i < m; i++)
        {
            scanf("%d", &array[i]);
        }
        MergeSort(array, 0, m - 1);
        for (int i = 0; i < m; i++)
        {
            printf("%d\n", array[i]);
        }
        free(array);
    }
    return 0;
}