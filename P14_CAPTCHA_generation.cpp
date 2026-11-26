
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int main()
{
    string captcha = "";
    string userInput;

    string characters =
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";

    // Generate CAPTCHA
    for(int i = 0; i < 6; i++)
    {
        int index = rand() % characters.length();
        captcha += characters[index];
    }

    cout << "Generated CAPTCHA: " << captcha << endl;

    cout << "Enter CAPTCHA: ";
    cin >> userInput;

    // Verify CAPTCHA
    if(userInput == captcha)
    {
        cout << "CAPTCHA Verified Successfully!";
    }
    else
    {
        cout << "Invalid CAPTCHA!";
    }

    return 0;
}


Complexity	Answer
Time	O(1) — fixed 6 characters
Auxiliary space	O(1) — fixed-length CAPTCHA
