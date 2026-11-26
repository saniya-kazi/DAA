
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    vector<int> wt(n), val(n);
    vector<double> ratio(n);

    cout << "Enter weights:" << endl;
    for(int i=0; i<n; i++)
    {
        cin >> wt[i];
    }

    cout << "Enter profits:" << endl;
    for(int i=0; i<n; i++)
    {
        cin >> val[i];
    }

    cout << "Enter capacity: ";
    cin >> capacity;

    for(int i=0; i<n; i++)
    {
        ratio[i] = (double)val[i] / wt[i];
    }

    // for(int i=0; i<n; i++)
    // {
    //     for(int j=i+1; j<n; j++)
    //     {
    //         if(ratio[i] < ratio[j])
    //         {
    //             swap(ratio[i], ratio[j]);
    //             swap(wt[i], wt[j]);
    //             swap(val[i], val[j]);
    //         }
    //     }
    // }
    sort(ratio, ratio + n, greater<double>());

    double profit = 0;

    for(int i=0; i<n; i++)
    {
        if(wt[i] <= capacity)
        {
            profit += val[i];
            capacity -= wt[i];
        }
        else
        {
            profit += (double)val[i] * capacity / wt[i];
            break;
        }
    }

    cout << "Maximum Profit: " << profit;

    return 0;
}


Overall Time Complexity: \(O(n^2)\)

Space Complexity: \(O(n)\) for the val, wt, and ratio vectors.