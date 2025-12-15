#pragma once
#include "clsTextEditor.h"
#include <vector>
#include <string>
#include <iostream>
using namespace std;

class clsFindAllScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "              Find All Screen             \n";
        cout << "==========================================\n";
    }

    static string ReadSubstring()
    {
        string substring;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter text to search for: ";
        getline(cin, substring);
        return substring;
    }

public:
    static void FindAll()
    {
        system("cls");

        Head();
        string substring = ReadSubstring();

        vector<string> matches = clsTextEditor::FindAll(substring);
        if (matches.empty())
        {
            cout << "\nNo lines found containing \"" << substring << "\".\n";
        }
        else
        {
            cout << "\nLines containing \"" << substring << "\":\n";
            int index = 1;
            for (const auto& line : matches)
            {
                cout << index++ << ": " << line << "\n";
            }
        }
    }
};
