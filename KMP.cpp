
#include <iostream>
#include <string>
using namespace std;

// Create LPS array
void computeLPS(string pattern, int m, int lps[])
{
    int len = 0;
    int i = 1;

    lps[0] = 0;

    while(i < m)
    {
        if(pattern[i] == pattern[len])
        {
            len++;
            lps[i] = len;
            i++;
        }
        else
        {
            if(len != 0)
                len = lps[len - 1];
            else
            {
                lps[i] = 0;
                i++;
            }
        }
    }
}

// KMP searching
void KMP(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    int lps[100];

    computeLPS(pattern, m, lps);

    int i = 0, j = 0;

    while(i < n)
    {
        if(text[i] == pattern[j])
        {
            i++;
            j++;
        }

        if(j == m)
        {
            cout << "Pattern found at index " << i - j << endl;
            j = lps[j - 1];
        }
        else if(i < n && text[i] != pattern[j])
        {
            if(j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}

int main()
{
    string text, pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    KMP(text, pattern);

    return 0;
}


Operation	Complexity
LPS calculation	O(m)
Pattern searching	O(n)
Total time	O(n + m)
Auxiliary space	O(m)