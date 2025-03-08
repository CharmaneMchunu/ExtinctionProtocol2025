#include "Question.h"

namespace ExtinctionProtocol {
	Question::Question(string newText, string newQueImagePath, vector<Option> newOptions, string newQuesType)
	{
		text = newText;
		queImagePath = newQueImagePath;
		options = newOptions;
		quesType = newQuesType;
	}

	string Question::getImagePath() {
		return queImagePath;
	}

	vector<Option> Question::getOptions() {
		return options;
	}

	string Question::getText()
	{
		return text;
	}
}