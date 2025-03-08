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

	public:
		Question() { text = ""; queImagePath = ""; options = {}; }
		Question(string newText, string newQueImagePath, vector<Option> newOptions, string newQuesType);
		vector<Option> options;
		string quesType;
		string getText();
		string getImagePath(); 
		vector<Option> getOptions(); // Returns options in a vector
	};
}