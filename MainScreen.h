#pragma once
#include <iostream>
#include "clsAddLineScreen.h"
#include "clsInsertLineScreen.h"
#include "clsGetLineTextScreen.h"
#include "clsDeleteLineScreen.h"
#include "clsUpdateLineScreen.h"
#include "clsFindAllScreen.h"
#include "clsFindReplaceScreen.h"
#include "clsShowAllScreen.h"
using namespace std;
class MainScreen
{

private:
	enum enOptions {
		AddLine = 1,
		InsertLine,
		GetLineText,
		DeleteLine,
		UpdateLine,
		FindAll,
		Find_ReplaceAll,
		ShowAll,
		Exit
	};

	static enOptions ReadOption(const string & message)
	{
		short choice;
		do {
		cout << message;
		cin >> choice;
		} while (1 > choice || choice> 9);
		return enOptions(choice);
	}
	static void ReturnToMainMenue()
	{
		cout << "\n\nEnter any to return to Main Menue...";
		system("pause > 0");
		MainMenue();
	}
	static void AddLineScreen()
	{
		clsAddLineScreen::AddLine();
	}
	static void InsertLineScreen()
	{
		clsInsertLineScreen::InsertLine();
	}
	static void GetLineTextScreen()
	{
		clsGetLineTextScreen::ShowLine();
	}
	static void DeleteLineScreen()
	{
		clsDeleteLineScreen::DeleteLine();
	}
	static void UpdateLineScreen()
	{
		clsUpdateLineScreen::UpdateLine();
	}
	static void FindAllScreen()
	{
		clsFindAllScreen::FindAll();
	}
	static void FindReplaceAllScreen()
	{
		clsFindReplaceScreen::ReplaceAll();
	}
	static void ShowAllScreen()
	{
		clsShowAllScreen::ShowAll();
	}

	static void PerformOption(const enOptions& option)
	{
		switch (option)
		{
		case AddLine:
			AddLineScreen();
			ReturnToMainMenue();
			break;

		case InsertLine:
			InsertLineScreen();
			ReturnToMainMenue();
			break;

		case GetLineText:
			GetLineTextScreen();
			ReturnToMainMenue();
			break;

		case DeleteLine:
			DeleteLineScreen();
			ReturnToMainMenue();
			break;

		case UpdateLine:
			UpdateLineScreen();
			ReturnToMainMenue();
			break;

		case FindAll:
			FindAllScreen();
			ReturnToMainMenue();
			break;

		case Find_ReplaceAll:
			FindReplaceAllScreen();
			ReturnToMainMenue();
			break;

		case ShowAll:
			ShowAllScreen();
			ReturnToMainMenue();
			break;

		case Exit:
			system("exit");
			break;
		}
	}

public:
	static void MainMenue()
	{
		system("cls");

		cout << "==========================================\n";
		cout << "                Main Menu                 \n";
		cout << "==========================================\n";
		cout << "[1] Add Line\n";
		cout << "[2] Insert Line\n";
		cout << "[3] Get Line Text\n";
		cout << "[4] Delete Line\n";
		cout << "[5] Update Line\n";
		cout << "[6] Find All\n";
		cout << "[7] Find & Replace All\n";
		cout << "[8] Show All Lines\n";
		cout << "[9] Exit\n";
		cout << "==========================================\n";
		

		PerformOption(ReadOption("Choose an option: "));


	}
};

