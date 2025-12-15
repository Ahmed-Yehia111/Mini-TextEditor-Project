#pragma once
#include "clsTextEditor.h"
#include <iostream>
#include <string>
using namespace std;

class clsFindReplaceScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "          Find and Replace Screen         \n";
        cout << "==========================================\n";
    }

    static string ReadInput(const string& message)
    {
        string input;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << message;
        getline(cin, input);
        return input;
    }

public:
    static void ReplaceAll()
    {
        system("cls");

        Head();
        string findText = ReadInput("Enter text to find: ");
        string replaceText = ReadInput("Enter replacement text: ");

        clsTextEditor::Find_ReplaceAll(findText, replaceText);

        cout << "\nAll occurrences of \"" << findText << "\" have been replaced with \""
            << replaceText << "\".\n";
    }
};
