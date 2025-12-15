#pragma once
#include "clsTextEditor.h"

class clsAddLineScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "             Add Line Screen              \n";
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
public:
    static void AddLine()
    {
        system("cls");
        Head();
        string line = ReadNewLine();

        if (!line.empty())
        {
            clsTextEditor::AddLine(line);
            cout << "\nLine added successfully!\n";
        }
        else
        {
            cout << "\nNo text entered. Nothing was added.\n";
        }
    }
};
