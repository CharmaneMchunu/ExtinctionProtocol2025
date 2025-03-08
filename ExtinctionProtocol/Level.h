#pragma once
#include <iostream>
#include "Question.h"
#include <vector>

using namespace std;

namespace ExtinctionProtocol {
	public class Level
	{
	private:
		string storyLine;

	public:
		Level() { storyLine = "Extinction Protocol"; questions = {}; }
		Level(string newStoryLine, vector<Question> newQuestions);
		vector<Question> questions;
		string getStoryLine();
		bool hasNextQuestion(); // Checks if more questions exists
		Question getNextQuestion(); // Gets the next question
	};
}

