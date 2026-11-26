
#include <iostream>
#include <algorithm>
using namespace std;

struct Item
{
    int weight, profit;
};

int n, W, maxProfit = 0;
Item arr[100];

bool compare(Item a, Item b)
{
    return (double)a.profit / a.weight >
           (double)b.profit / b.weight;
}

// Calculate upper bound
double bound(int i, int weight, int profit)
{
    if(weight >= W)
        return profit;

    double total = profit;

    while(i < n && weight + arr[i].weight <= W)
    {
        weight += arr[i].weight;
        total += arr[i].profit;
        i++;
    }

    if(i < n)
    {
        total += (double)(W - weight) *
                 arr[i].profit / arr[i].weight;
    }

    return total;
}

// Branch and Bound
void knapsack(int i, int weight, int profit)
{
    if(weight <= W)
        maxProfit = max(maxProfit, profit);

    if(i == n || bound(i, weight, profit) <= maxProfit)
        return;

    // Include item
    if(weight + arr[i].weight <= W)
    {
        knapsack(i + 1,
                 weight + arr[i].weight,
                 profit + arr[i].profit);
    }

    // Exclude item
    knapsack(i + 1, weight, profit);
}

int main()
{
    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter weight and profit:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i].weight >> arr[i].profit;
    }

    cout << "Enter capacity: ";
    cin >> W;

    sort(arr, arr + n, compare);

    knapsack(0, 0, 0);

    cout << "Maximum Profit: " << maxProfit;

    return 0;
}


Complexity	Answer
Time	O(n × 2ⁿ)
Space	O(n)
Technique	Branch and Bound (DFS)