
#include <iostream>
#include <string>
using namespace std;

#define d 256
#define q 101

int main()
{
    string text, pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    int n = text.length();
    int m = pattern.length();

    int p = 0, t = 0, h = 1;

    for(int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    // Calculate pattern and text hash
    for(int i = 0; i < m; i++)
    {
        p = (d * p + pattern[i]) % q;
        t = (d * t + text[i]) % q;
    }

    // Check every position
    for(int i = 0; i <= n - m; i++)
    {
        if(p == t)
        {
            int j;

            for(j = 0; j < m; j++)
            {
                if(text[i + j] != pattern[j])
                    break;
            }

            if(j == m)
                cout << "Pattern found at index " << i << endl;
        }

        // Calculate next window hash
        if(i < n - m)
        {
            t = (d * (t - text[i] * h) +
                 text[i + m]) % q;

            if(t < 0)
                t += q;
        }
    }

    return 0;
}

4. Time and space complexity
Case	Time complexity
Best case	O(n + m)
Average/Expected	O(n + m)
Worst case	O(n × m)
Auxiliary space	O(1)