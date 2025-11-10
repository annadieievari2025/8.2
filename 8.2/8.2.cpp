#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int CountWordsStartingWithB(const string& s)
{
    int count = 0;
    bool newWord = true; 

    for (size_t i = 0; i < s.length(); i++)
    {
        if (isspace(s[i]))  
        {
            newWord = true;
        }
        else if (newWord) 
        {
            if (s[i] == 'b' || s[i] == 'B')
                count++;
            newWord = false;
        }
    }

    return count;
}

int main()
{
    SetConsoleOutputCP(1251);
    string str;
    cout << "Введіть рядок:" << endl;
    getline(cin, str);

    cout << "К-ть слів які починаються з 'b': "
        << CountWordsStartingWithB(str) << endl;

    return 0;
}