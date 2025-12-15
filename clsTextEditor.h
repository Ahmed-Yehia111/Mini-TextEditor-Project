#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <list>
using namespace std;

class clsTextEditor
{
private:
	static vector<string> LoadDataFromFile()
	{
		vector<string> vLines;

		fstream File;
		File.open("TextFile.txt", ios::in);

		if (File.is_open())
		{
			string line;
			while (getline(File, line))
			{
				if (!line.empty())
					vLines.push_back(line);
			}
			File.close();
		}
		return vLines;
	}
	static list<string> LoadDataFromFile_list()
	{
		list<string> vLines;

		fstream File;
		File.open("TextFile.txt", ios::in);

		if (File.is_open())
		{
			string line;
			while (getline(File, line))
			{
				if (!line.empty())
					vLines.push_back(line);
			}
			File.close();
		}
		return vLines;
	}

	static void SaveDataToFile(const vector<string>& vData)
	{
		fstream File;
		File.open("TextFile.txt", ios::out);

		if (File.is_open())
		{
			for (const string& line : vData)
			{
				if (!line.empty())
					File << line << endl;
			}
			File.close();
		}
	}
	static void SaveDataToFile(const list<string>& vData)
	{
		fstream File;
		File.open("TextFile.txt", ios::out);

		if (File.is_open())
		{
			for (const string& line : vData)
			{
				if (!line.empty())
					File << line << endl;
			}
			File.close();
		}
	}


public:
	static void AddLine(const string& line)
	{
		fstream File;
		File.open("TextFile.txt", ios::app);

		if (File.is_open())
		{
			if (!line.empty())
				File << line << endl;

			File.close();
		}

	}
	static int InsertLine(const int& linenumber, const string& line)
	{
		list<string>lData = LoadDataFromFile_list();

		if (linenumber < 1 || linenumber > lData.size()+1)
		{
			AddLine(line);
			return lData.size() + 1;
		}		
		auto it = lData.begin();
		std::advance(it, linenumber - 1);
		lData.insert(it, line);

		SaveDataToFile(lData);
		return linenumber;

	}
	static string GetLineText(const int& linenumber)
	{
		vector <string> vData = LoadDataFromFile();

		if (linenumber > 0 && linenumber <= vData.size())
			return vData[linenumber - 1];
		return "";
	}
	static bool DeleteLine(const int& linenumber)
	{
		
		list <string> lData = LoadDataFromFile_list();

		if (linenumber < 1 || linenumber > lData.size())
			return false;

		auto it = lData.begin();
		std::advance(it, linenumber-1);
		lData.erase(it);

		SaveDataToFile(lData);
		return true;
	}
	static bool UpdateLine(const int& linenumber, const string& line)
	{
		list<string> lData = LoadDataFromFile_list();

		if (linenumber < 1 || linenumber > lData.size())
			return false;

		auto it = lData.begin();
		std::advance(it, linenumber - 1);
		*it = line;

		SaveDataToFile(lData);
		return true;
	}
	static vector<string> FindAll(const string& substring)
	{
		vector <string> vLines;
		fstream File;
		File.open("TextFile.txt", ios::in);

		if (File.is_open())
		{
			string line;

			while (getline(File, line))
			{
				if (line.find(substring) != string::npos)
				{
					vLines.push_back(line);
				}
			}
			File.close();
		}
		return vLines;
	}
	static void Find_ReplaceAll(const string& substring1, const string& newstring)
	{
		vector<string> vLines;
		fstream File("TextFile.txt", ios::in);

		if (File.is_open())
		{
			string line;
			while (getline(File, line))
			{
				size_t pos = 0;
				while ((pos = line.find(substring1, pos)) != string::npos)
				{
					line.replace(pos, substring1.length(), newstring);
					pos += newstring.length(); // move past the replacement
				}
				vLines.push_back(line);
			}
			File.close();
		}

		SaveDataToFile(vLines);
	}
	static vector<string> GetAllLines()
	{
		return LoadDataFromFile();
	}

};

