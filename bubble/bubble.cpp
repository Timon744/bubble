#include <iostream>
#include <string.h>

using namespace std;

bool checkCorrect(string word)
{
    bool resault = false;
    for (size_t i = 0; i < word.length() - 2; i++)
    {
        if (word[i] <= word[i + 1])
        {
            resault = true;
        }
        else
        {
            return false;
        }
    }
    return resault;
}

int main()
{
    setlocale(LC_ALL, "ru");
    string word;
    
    cout << "Введите фразу: ";
    cin >> word;

    char buffer;

    while (!checkCorrect(word))
    {
        for (size_t i = 0; i < word.length() - 2; i++)
        {
            if (word[i] > word[i + 1])
            {
                buffer = word[i];
                word[i] = word[i + 1];
                word[i + 1] = buffer;
            }
            cout << word << endl;
        }
    }

    cout << word;
}
