#pragma once
#include "clsTextEditor.h"

class clsUpdateLineScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "            Update Line Screen            \n";
        cout << "==========================================\n";
    }

    static int ReadLineNumber()
    {
        int lineNumber;
        cout << "Enter Line Number to Update: ";
        cin >> lineNumber;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return lineNumber;
    }

    static string ReadNewLine()
    {
        string line;
        cout << "Enter New Text: ";
        getline(cin, line);
        return line;
    }

public:
    static void UpdateLine()
    {
        system("cls");

        Head();

        int lineNumber = ReadLineNumber();
        string line = ReadNewLine();

        bool success = clsTextEditor::UpdateLine(lineNumber, line); 
        if (success)
        {
            cout << "\nLine " << lineNumber << " updated successfully.\n";
        }
        else
        {
            cout << "\nInvalid line number. Nothing was updated.\n";
        }
    }
};
