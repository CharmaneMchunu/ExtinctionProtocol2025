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
		vector<Question> questions;

	public:
		Level() { storyLine = "Extinction Protocol"; questions = {}; }
		Level(string newStoryLine, vector<Question> newQuestions);
		string getStoryLine();
		bool hasNextQuestion(); // Checks if more questions exists
		Question getQuestionAt(int index);
		Question getNextQuestion(); // Gets the next question
		int getNumOfQuestions(); // Get the total number of questions
	};
}

