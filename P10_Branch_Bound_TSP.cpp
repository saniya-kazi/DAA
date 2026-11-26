
#include <iostream>
#include <algorithm>
using namespace std;

int n;
int cost[10][10];
int visited[10] = {0};
int minCost = 999999;

int findBound(int currentCost)
{
    int bound = currentCost;

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            int minimum = 999999;

            for(int j = 0; j < n; j++)
            {
                if(i != j && cost[i][j] < minimum)
                    minimum = cost[i][j];
            }

            bound += minimum;
        }
    }

    return bound;
}

void tsp(int city, int count, int currentCost)
{
    if(count == n)
    {
        int total = currentCost + cost[city][0];

        minCost = min(minCost, total);
        return;
    }

    if(findBound(currentCost) >= minCost)
        return;

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;

            tsp(i, count + 1,
                currentCost + cost[city][i]);

            visited[i] = 0;
        }
    }
}

int main()
{
    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    visited[0] = 1;

    tsp(0, 1, 0);

    cout << "Minimum travelling cost: " << minCost;

    return 0;
}


Complexity	Answer
Time	O(n!)
Space	O(n²)
Technique	Branch and Bound (DFS)
