#pragma once
#include "clsTextEditor.h"

class clsDeleteLineScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "            Delete Line Screen            \n";
        cout << "==========================================\n";
    }

    static int ReadLineNumber()
    {
        int lineNumber;
        cout << "Enter Line Number to Delete: ";
        cin >> lineNumber;
        return lineNumber;
    }

public:
    static void DeleteLine()
    {
        system("cls");
        Head();

        int lineNumber = ReadLineNumber();

        bool success = clsTextEditor::DeleteLine(lineNumber);

        if (success)
        {
            cout << "\nLine " << lineNumber << " deleted successfully.\n";
        }
        else
        {
            cout << "\nInvalid line number. Nothing was deleted.\n";
        }
    }
};
