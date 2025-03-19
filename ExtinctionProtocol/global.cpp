#include "global.h"
#include "LevelForm.h"

using namespace std;
using namespace ExtinctionProtocol;
using namespace System::Drawing;

int currLevel = -1; // variable to index current level
int currQuestion = -1; // variable to index current question of a level
Oxygen oxyLevel = Oxygen();

Option opt1 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt2 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que1 = Question("Liquid hydrogen is the most commonly used fuel for space travel?", "Images/Lv3 Question 1.png", { opt1, opt2}, "TF");

Option opt3 = Option("Bandages", "Images/Lv1 Question 5 A.png", false);
Option opt4 = Option("Antibiotics", "Images/Lv1 Question 5 B.png", false);
Option opt5 = Option("Painkillers", "Images/Lv1 Question 5 A.png", false);
Option opt6 = Option("All of the above", "Images/Lv1 Question 5 B.png", true);
Question que2 = Question("Which is the most essential in a spaceship's medical kit?", "Images/Lv3 Question 2.png", { opt3, opt4, opt5, opt6}, "M");

Option opt7 = Option("Solar power", "Images/Lv1 Question 5 A.png", false);
Option opt8 = Option("Extra fuel tanks", "Images/Lv1 Question 5 B.png", false);
Option opt9 = Option("Manual thrusters", "Images/Lv1 Question 5 A.png", true);
Option opt10 = Option("Wind turbines", "Images/Lv1 Question 5 B.png", false);
Question que3 = Question("What is the best backup system for a spaceship's main engine?", "Images/Lv3 Question 3.png", { opt7, opt8, opt9, opt10}, "M");

Option opt11 = Option("Oxygen generation system", "Images/Lv1 Question 5 A.png", true);
Option opt12 = Option("Fuel cells", "Images/Lv1 Question 5 B.png", false);
Option opt13 = Option("Communication system", "Images/Lv1 Question 5 A.png", false);
Option opt14 = Option("Advanced life support equipment", "Images/Lv1 Question 5 B.png", false);
Question que4 = Question("Which ciritical component should you prioritize for the ship's launch?", "Images/Lv3 Question 3.png", { opt11, opt12, opt13, opt14 }, "M");

Option opt15 = Option("Freeze-dried meals", "Images/Lv1 Question 5 A.png", true);
Option opt16 = Option("Fresh fruits and vegetables", "Images/Lv1 Question 5 B.png", false);
Option opt17 = Option("Protein-rich food packs", "Images/Lv1 Question 5 A.png", false);
Option opt18 = Option("Instant energy bars", "Images/Lv1 Question 5 B.png", false);
Question que5 = Question("What type of food supply is most important for a long-duration space journey?", "Images/Lv3 Question 3.png", { opt15, opt16, opt17, opt18 }, "M");

Option opt19 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt20 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que6 = Question("Chemical oxygen generators is the best method for providing oxygen to the crew during the journey?", "Images/Lv3 Question 1.png", { opt19, opt20 }, "TF");

Option opt21 = Option("A highly skilled engineer", "Images/Lv1 Question 5 A.png", true);
Option opt22 = Option("A medical doctor", "Images/Lv1 Question 5 B.png", false);
Option opt23 = Option("A biologist", "Images/Lv1 Question 5 A.png", true);
Option opt24 = Option("A security", "Images/Lv1 Question 5 B.png", false);
Question que7 = Question("Which crew member is MOST important for survival in deep space?", "Images/Lv3 Question 3.png", { opt21, opt22, opt23, opt24 }, "M");

Option opt25 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt26 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que8 = Question("Taking a scientist who can find resources on other planets will be beneficial.", "Images/Lv3 Question 1.png", { opt25, opt26 }, "TF");


Level lev1 = Level("The year is 2098 and earth is dying . The skies are red , the oceans are boiling and the cities are in ruins. The last survivors rush towards the EX-7 Arkship, humanity's only chance of survival. Alert, Alert! \"Captain, we have a problem! The spaceships is not ready ! The fuel reserves are unstable, the oxygen supply is low, and we dont have enough space for everyone!\" You Captain Juno Vox, the only person skilled enough to pilot the EX-7 Arkship must make quick life-or-death decisions.", { que1, que2, que3, que4, que5, que6, que7, que8 });
Level lev2 = Level("Up,up and away.. So long farewell Earth", { que1, que2, que3 });
Level lev3 = Level("Mayday, mayday!!! We're about to crash", { que1, que2, que3 });
Level chapters[3] = {lev1, lev2, lev3}; // Initializers levels into an array

void loadNextLevel() {
	if (currLevel < 2) {
		currLevel++;
		currQuestion = -1;

		LevelForm^ secondForm = gcnew LevelForm();
		string scurlevel = "Lvl " + std::to_string(currLevel + 1);

		secondForm->BackgroundImage = Image::FromFile("Images/Level " + (currLevel + 1) + ".png");
		secondForm->pbxLevel->Image = Image::FromFile("Images/Level "+(currLevel + 1)+".png"); // Changes levelform background image to correspond to levels theme image
		secondForm->lblLevel->Text = gcnew System::String(scurlevel.c_str());
		secondForm->lblStoryline->Text = gcnew System::String(chapters[currLevel].getStoryLine().c_str()); // Changes text to correspond with level's story line

		secondForm->Show();
	}
	else {
		// Add Code to display players final score/results
	}
}