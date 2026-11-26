
#include <iostream>
using namespace std;

void minMax(int arr[], int low, int high, int &mn, int &mx)
{
    // Only one element
    if(low == high)
    {
        mn = mx = arr[low];
        return;
    }

    // Two elements
    if(high == low + 1)
    {
        if(arr[low] < arr[high])
        {
            mn = arr[low];
            mx = arr[high];
        }
        else
        {
            mn = arr[high];
            mx = arr[low];
        }
        return;
    }

    // Divide
    int mid = (low + high) / 2;

    int min1, max1, min2, max2;

    // Conquer
    minMax(arr, low, mid, min1, max1);
    minMax(arr, mid + 1, high, min2, max2);

    // Combine
    mn = min(min1, min2);
    mx = max(max1, max2);
}

int main()
{
    int n, arr[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int mn, mx;

    minMax(arr, 0, n - 1, mn, mx);

    cout << "Minimum = " << mn << endl;
    cout << "Maximum = " << mx << endl;

    return 0;
}


Complexity	Answer
Time	O(n)
Auxiliary space	O(log n)