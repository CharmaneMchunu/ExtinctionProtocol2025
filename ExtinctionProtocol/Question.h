#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Option.h"

using namespace std;
using namespace System::Drawing;

namespace ExtinctionProtocol {
	public class Question
	{
	private:
		string text;
		string queImagePath;
		string description;
		vector<Option> options;

	public:
		Question() { text = ""; queImagePath = ""; description = ""; options = {}; }
		Question(string newText, string newQueImagePath, string newDescription, vector<Option> newOptions, string newQuesType);
		string quesType;
		string getText();
		string getImagePath(); 
		string getDescription();
		Option getOptionAt(int index);
		vector<Option> getOptions(); // Returns options in a vector
	};
}