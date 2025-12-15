#pragma once
#include "clsTextEditor.h"

using namespace std;

class clsShowAllScreen
{
private:
    static void Head()
    {
        cout << "==========================================\n";
        cout << "             Show All Lines               \n";
        cout << "==========================================\n";
    }

public:
    static void ShowAll()
    {
        system("cls");

        Head();
        vector<string> lines = clsTextEditor::GetAllLines(); 

        if (lines.empty())
        {
            cout << "No lines to display.\n";
            return;
        }

        int index = 1;
        for (const auto& line : lines)
        {
            cout << index++ << ": " << line << "\n";
        }
    }
};
