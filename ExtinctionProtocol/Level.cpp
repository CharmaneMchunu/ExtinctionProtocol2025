#include "Level.h"
#include "global.h"

namespace ExtinctionProtocol {
	Level::Level(string newStoryLine, vector<Question> newQuestions)
	{
		storyLine = newStoryLine;
		questions = newQuestions;
	}

	string Level::getStoryLine() {
		return storyLine;
	}

	bool Level::hasNextQuestion() {
		questions.shrink_to_fit();
		if (currQuestion + 1 < questions.size()) {
			return true;
		}

		return false;
	}

	Question Level::getQuestionAt(int index) {
		questions.shrink_to_fit();
		if (index > -1 && index < questions.size()) {
			return questions[index];
		}
	}

	Question Level::getNextQuestion() {
		if (hasNextQuestion()) {
			currQuestion++;
			return questions[currQuestion];
		}
		else {
			currQuestion = 0;
			loadNextLevel();
		}
	}
	int Level::getNumOfQuestions()
	{
		questions.shrink_to_fit();
		return questions.size();
	}
}