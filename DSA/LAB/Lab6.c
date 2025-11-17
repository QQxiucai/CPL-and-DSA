// 插入排序
void Mysort1(int *array, int size) // ascending sort
{
    for (int i = 0; i < size - 1; i++)
    {
        int end = i;
        int tem = array[end + 1];
        while (end >= 0)
        {
            if (tem < array[end])
            {
                array[end + 1] = array[end];
                end--;
            }
            else
            {
                break;
            }
        }
        array[end + 1] = tem;
    }
}

// 选择排序
void Mysort2(int *array, int size) // ascending sort
{
    int begin = 0;
    int end = size - 1;

    while (begin < end)
    {
        int mini = begin;
        int maxi = begin;
        for (int i = begin; i <= end; ++i)
        {
            if (array[i] < array[mini])
            {
                mini = i;
            }
            if (array[i] > array[maxi])
            {
                maxi = i;
            }
        }
        int mid = array[begin];
        array[begin] = array[mini];
        array[mini] = mid;

        if (begin == maxi)
            maxi = mini;

        mid = array[end];
        array[end] = array[maxi];
        array[maxi] = mid;

        begin++;
        end--;
    }
}

// 冒泡排序
void Mysort3(int *array, int size) // ascending sort
{
    int end = size - 1;
    while (end)
    {
        for (int i = 0; i < end; i++)
        {
            if (array[i] > array[i + 1])
            {
                int mid = array[i + 1];
                array[i + 1] = array[i];
                array[i] = mid;
            }
        }
        end--;
    }
}
