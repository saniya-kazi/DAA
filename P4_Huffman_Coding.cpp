
#include <bits/stdc++.h>
using namespace std;

struct Node
{
    char ch;
    int freq;
    Node *left, *right;

    Node(char c, int f)
    {
        ch = c;
        freq = f;
        left = right = NULL;
    }
};

void printCodes(Node* root, string code)
{
    if(root == NULL)
        return;

    if(root->left == NULL && root->right == NULL)
    {
        cout << root->ch << " : " << code << endl;
        return;
    }

    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

int main()
{
    int n;

    cout << "Enter number of characters: ";
    cin >> n;

    vector<Node*> v;

    char ch;
    int freq;

    cout << "Enter character and frequency:" << endl;

    for(int i=0; i<n; i++)
    {
        cin >> ch >> freq;
        v.push_back(new Node(ch, freq));
    }

    while(v.size() > 1)
    {
        int min1 = 0, min2 = 1;

        if(v[min1]->freq > v[min2]->freq)
            swap(min1, min2);

        for(int i=2; i<v.size(); i++)
        {
            if(v[i]->freq < v[min1]->freq)
            {
                min2 = min1;
                min1 = i;
            }
            else if(v[i]->freq < v[min2]->freq)
            {
                min2 = i;
            }
        }

        Node* left = v[min1];
        Node* right = v[min2];

        Node* newNode = new Node('$', left->freq + right->freq);

        newNode->left = left;
        newNode->right = right;

        if(min1 > min2)
            swap(min1, min2);

        v.erase(v.begin() + min2);
        v.erase(v.begin() + min1);

        v.push_back(newNode);
    }

    cout << "\nHuffman Codes:" << endl;

    printCodes(v[0], "");

    return 0;
}


Finding minimum frequencies: (O(n)) per iteration.

Total time: (O(n^2)).

Space: (O(n)) nodes, excluding the output strings.