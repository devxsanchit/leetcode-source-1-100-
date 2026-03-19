// Merge Intervals(leetcode - 56)

// Merge overlapping intervals.

// complete code

 #include <iostream>
#include <algorithm>
using namespace std;

int mergeIntervals(int arr[][2], int n, int result[][2]) {

    sort(arr, arr + n, [](int a[], int b[]) {
        return a[0] < b[0];
    });

    int index = 0;

    result[0][0] = arr[0][0];
    result[0][1] = arr[0][1];

    for(int i = 1; i < n; i++)
    {
        if(result[index][1] >= arr[i][0])
        {
            result[index][1] = max(result[index][1], arr[i][1]);
        }
        else
        {
            index++;
            result[index][0] = arr[i][0];
            result[index][1] = arr[i][1];
        }
    }

    return index + 1;
}

int main()
{
    int intervals[][2] = {{1,3},{2,6},{8,10},{15,18}};
    int n = 4;

    int result[10][2];

    int size = mergeIntervals(intervals, n, result);

    for(int i = 0; i < size; i++)
    {
        cout << "[" << result[i][0] << "," << result[i][1] << "] ";
    }

    return 0;
}


// for leetcode submission

class solution{
    public:
    int mergeIntervals(int arr[][2], int n, int result[][2]) {

    sort(arr, arr + n, [](int a[], int b[]) {
        return a[0] < b[0];
    });

    int index = 0;

    result[0][0] = arr[0][0];
    result[0][1] = arr[0][1];

    for(int i = 1; i < n; i++)
    {
        if(result[index][1] >= arr[i][0])
        {
            result[index][1] = max(result[index][1], arr[i][1]);
        }
        else
        {
            index++;
            result[index][0] = arr[i][0];
            result[index][1] = arr[i][1];
        }
    }

    return index + 1;
}
};