#pragma once
#include "clsTextEditor.h"

class clsGetLineTextScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "           Get Line Text Screen           \n";
        cout << "==========================================\n";
    }

    static int ReadLineNumber()
    {
        int lineNumber;
        cout << "Enter Line Number: ";
        cin >> lineNumber;
        return lineNumber;
    }

public:
    static void ShowLine()
    {
        system("cls");

        Head();

        int lineNumber = ReadLineNumber();
        string line = clsTextEditor::GetLineText(lineNumber);

        if (!line.empty())
        {
            cout << "\nLine " << lineNumber << ": " << line << "\n";
        }
        else
        {
            cout << "\nLine " << lineNumber << " does not exist.\n";
        }
    }
};
