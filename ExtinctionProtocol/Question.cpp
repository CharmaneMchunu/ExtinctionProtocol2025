#include "Question.h"

namespace ExtinctionProtocol {
	Question::Question(string newText, string newQueImagePath, string newDescription, vector<Option> newOptions, string newQuesType)
	{
		text = newText;
		queImagePath = newQueImagePath;
		description = newDescription;
		options = newOptions;
		quesType = newQuesType;
	}

	string Question::getImagePath() {
		return queImagePath;
	}

	string Question::getDescription() {
		return description;
	}

	Option Question::getOptionAt(int index) {
		options.shrink_to_fit();
		if (index > -1 && index < options.size()) {
			return options[index];
		}
	}

	vector<Option> Question::getOptions() {
		return options;
	}

	string Question::getText()
	{
		return text;
	}
}