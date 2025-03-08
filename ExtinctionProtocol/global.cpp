#include "global.h"
#include "LevelForm.h"

using namespace std;
using namespace ExtinctionProtocol;
using namespace System::Drawing;

int currLevel = 0; // variable to index current level
int currQuestion = -1; // variable to index current question of a level

Option opt1 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt2 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que1 = Question("Liquid hydrogen is the most commonly used fuel for space travel?", "Images/Lv3 Question 1.png", { opt1, opt2}, "TF");

Option opt3 = Option("Red", "Images/Lv1 Question 5 A.png", true);
Option opt4 = Option("Blue", "Images/Lv1 Question 5 B.png", false);
Option opt5 = Option("Orange", "Images/Lv1 Question 5 A.png", false);
Option opt6 = Option("Gold", "Images/Lv1 Question 5 B.png", false);
Question que2 = Question("What colour is the sky?", "Images/Lv3 Question 2.png", { opt3, opt4, opt5, opt6}, "M");

Option opt7 = Option("2", "Images/Lv1 Question 5 A.png", false);
Option opt8 = Option("3", "Images/Lv1 Question 5 B.png", false);
Option opt9 = Option("4", "Images/Lv1 Question 5 A.png", true);
Option opt10 = Option("5", "Images/Lv1 Question 5 B.png", false);
Question que3 = Question("How many days does it take?", "Images/Lv3 Question 3.png", { opt7, opt8, opt9, opt10}, "M");

Level lev1 = Level("The year is 2098 and earth is dying . The skies are red , the oceans are boiling and the cities are in ruins.", {que1, que2, que3});
Level lev2 = Level("Up,up and away.. So long farewell Earth", { que1, que2, que3 });
Level lev3 = Level("Mayday, mayday!!! We're about to crash", { que1, que2, que3 });
Level chapters[3] = {lev1, lev2, lev3}; // Initializers levels into an array

void loadNextLevel() {
	if (currLevel < 3) {
		currLevel++;
		currQuestion = 0;
		LevelForm^ secondForm = gcnew LevelForm();
		string scurlevel = "Lvl " + std::to_string(currLevel + 1);

		secondForm->pbxLevel->Image = Image::FromFile("Images/Level "+(currLevel + 1)+".png"); // Changes levelform background image to correspond to levels theme image
		secondForm->lblLevel->Text = gcnew System::String(scurlevel.c_str());
		secondForm->lblStoryline->Text = gcnew System::String(chapters[currLevel].getStoryLine().c_str()); // Changes text to correspond with level's story line

		secondForm->Show();
	}
	else {
		// Add Code to display players final score/results
	}
}