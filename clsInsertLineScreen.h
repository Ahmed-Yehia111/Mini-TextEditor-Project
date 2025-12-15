#pragma once
#include "clsTextEditor.h"

class clsInsertLineScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "            Insert Line Screen            \n";
        cout << "==========================================\n";
    }

    static string ReadNewLine()
    {
        string line;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Line: ";
        getline(cin, line);
        return line;
    }

    static int ReadLineNumber()
    {
        int lineNumber;
        cout << "Enter Line Number to Insert At: ";
        cin >> lineNumber;
        return lineNumber;
    }

public:
    static void InsertLine()
    {
        system("cls");

        Head();

        int lineNumber = ReadLineNumber();
        string line = ReadNewLine();

        int n_line = 0;

        if (!line.empty())
        {
            n_line = clsTextEditor::InsertLine(lineNumber, line);
            cout << "\nLine inserted successfully at position " << n_line << "!\n";
        }
        else
        {
            cout << "\nNo text entered. Nothing was inserted.\n";
        }
    }
};
