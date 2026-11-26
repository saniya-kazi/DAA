
#include <iostream>
#include <string>
using namespace std;

#define NO_OF_CHARS 256

void boyerMoore(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    int badChar[NO_OF_CHARS];

    // Initialize bad character array
    for(int i = 0; i < NO_OF_CHARS; i++)
        badChar[i] = -1;

    // Store last occurrence of each character
    for(int i = 0; i < m; i++)
        badChar[(int)pattern[i]] = i;

    int s = 0;

    while(s <= n - m)
    {
        int j = m - 1;

        // Compare from right to left
        while(j >= 0 && pattern[j] == text[s + j])
            j--;

        if(j < 0)
        {
            cout << "Pattern found at index " << s << endl;

            if(s + m < n)
                s += m - badChar[(int)text[s + m]];
            else
                s += 1;
        }
        else
        {
            s += max(1, j - badChar[(int)text[s + j]]);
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

    boyerMoore(text, pattern);

    return 0;
}



Complexity	Answer
Best/Average	Often sublinear in practice
Worst-case time	O(n × m) for this simplified version
Auxiliary space	O(256) = O(1)