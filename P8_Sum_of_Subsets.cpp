
#include <iostream>
using namespace std;

int arr[100], subset[100];
int n, target;

void sumOfSubsets(int index, int sum, int count)
{
    if(sum == target)
    {
        cout << "{ ";
        for(int i = 0; i < count; i++)
            cout << subset[i] << " ";
        cout << "}" << endl;
        return;
    }

    if(index == n || sum > target)
        return;

    // Include current element
    subset[count] = arr[index];
    sumOfSubsets(index + 1, sum + arr[index], count + 1);

    // Exclude current element
    sumOfSubsets(index + 1, sum, count);
}

int main()
{
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter target sum: ";
    cin >> target;

    cout << "Subsets are:\n";

    sumOfSubsets(0, 0, 0);

    return 0;
}

Complexity	Answer
Time	O(2ⁿ × n) worst case including printing
Auxiliary space	O(n)