#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> words;
    cout << "Enter strings: ";
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        words.push_back(s);
    }

    
    string longest = "";
    for (const auto& w : words)
    {
        if (w.size() > longest.size())
        {
            longest = w;
        }
    }
    cout << "Longest string: " << longest << "\n";

   
    vector<string> unique_words;
    for (const auto& w : words)
    {
        bool found = false;
        for (const auto& u : unique_words)
        {
            if (u == w)
            {
                found = true;
                break;
            }
        }
        if (!found)
        {
            unique_words.push_back(w);
        }
    }

    
    vector<string> alpha_words = words;
    sort(alpha_words.begin(), alpha_words.end());

    cout << "Sorted alphabetically: ";
    for (const auto& w : alpha_words)
    {
        cout << w << " ";
    }
    cout << "\n";

    
    vector<string> len_words = words;
    sort(len_words.begin(), len_words.end(),
         [](const string& a, const string& b)
         {
             if (a.size() != b.size())
             {
                 return a.size() < b.size();
             }
             return a < b;
         });

    cout << "Sorted by length: ";
    for (const auto& w : len_words)
    {
        cout << w << " ";
    }
    cout << "\n";

    cout << "Without duplicates: ";
    for (const auto& w : unique_words)
    {
        cout << w << " ";
    }
    cout << "\n";

    return 0;
}