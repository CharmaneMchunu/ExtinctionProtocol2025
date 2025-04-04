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
Question que1 = Question("Liquid hydrogen is the most commonly used fuel for space travel?", "Images/Lv3 Question 1.png", { opt1, opt2 }, "TF");

Option opt3 = Option("Bandages", "Images/Lv1 Question 5 A.png", false);
Option opt4 = Option("Antibiotics", "Images/Lv1 Question 5 B.png", false);
Option opt5 = Option("Painkillers", "Images/Lv1 Question 5 A.png", false);
Option opt6 = Option("All of the above", "Images/Lv1 Question 5 B.png", true);
Question que2 = Question("Which is the most essential in a spaceship's medical kit?", "Images/Lv3 Question 1.png", { opt3, opt4, opt5, opt6 }, "M");

Option opt7 = Option("Solar power", "Images/Lv1 Question 5 A.png", false);
Option opt8 = Option("Extra fuel tanks", "Images/Lv1 Question 5 B.png", false);
Option opt9 = Option("Manual thrusters", "Images/Lv1 Question 5 A.png", true);
Option opt10 = Option("Wind turbines", "Images/Lv1 Question 5 B.png", false);
Question que3 = Question("What is the best backup system for a spaceship's main engine?", "Images/Lv3 Question 1.png", { opt7, opt8, opt9, opt10 }, "M");

Option opt11 = Option("Oxygen generation system", "Images/Lv1 Question 5 A.png", true);
Option opt12 = Option("Fuel cells", "Images/Lv1 Question 5 B.png", false);
Option opt13 = Option("Communication system", "Images/Lv1 Question 5 A.png", false);
Option opt14 = Option("Advanced life support equipment", "Images/Lv1 Question 5 B.png", false);
Question que4 = Question("Which ciritical component should you prioritize for the ship's launch?", "Images/Lv3 Question 1.png", { opt11, opt12, opt13, opt14 }, "M");

Option opt15 = Option("Freeze-dried meals", "Images/Lv1 Question 5 A.png", true);
Option opt16 = Option("Fresh fruits and vegetables", "Images/Lv1 Question 5 B.png", false);
Option opt17 = Option("Protein-rich food packs", "Images/Lv1 Question 5 A.png", false);
Option opt18 = Option("Instant energy bars", "Images/Lv1 Question 5 B.png", false);
Question que5 = Question("What type of food supply is most important for a long-duration space journey?", "Images/Lv3 Question 1.png", { opt15, opt16, opt17, opt18 }, "M");

Option opt19 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt20 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que6 = Question("Chemical oxygen generators is the best method for providing oxygen to the crew during the journey?", "Images/Lv3 Question 1.png", { opt19, opt20 }, "TF");

Option opt21 = Option("A highly skilled engineer", "Images/Lv1 Question 5 A.png", true);
Option opt22 = Option("A medical doctor", "Images/Lv1 Question 5 B.png", false);
Option opt23 = Option("A biologist", "Images/Lv1 Question 5 A.png", true);
Option opt24 = Option("A security", "Images/Lv1 Question 5 B.png", false);
Question que7 = Question("Which crew member is MOST important for survival in deep space?", "Images/Lv3 Question 1.png", { opt21, opt22, opt23, opt24 }, "M");

Option opt25 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt26 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que8 = Question("Taking a scientist who can find resources on other planets will be beneficial.", "Images/Lv3 Question 1.png", { opt25, opt26 }, "TF");

//level 2 questions
<<<<<<< HEAD
=======

//decryption questions
Option opt55 = Option("Time", "Images/Lv1 Question 5 A.png", true);
Option opt56 = Option("Code", "Images/Lv1 Question 5 B.png", false);
Option opt57 = Option("Star", "Images/Lv1 Question 5 A.png", false);
Option opt58 = Option("Safe", "Images/Lv1 Question 5 B.png", false);
Question que17 = Question("Encrypted Code: \"84 73 77 69\" \n Key: +3", "Images/Lv2 Encryption 1A.png", { opt58, opt57, opt56, opt55 }, "M");

Option opt59 = Option("Reck", "Images/Lv1 Question 5 A.png", true);
Option opt60 = Option("Pass", "Images/Lv1 Question 5 B.png", false);
Option opt61 = Option("Open", "Images/Lv1 Question 5 A.png", false);
Option opt62 = Option("Lock", "Images/Lv1 Question 5 B.png", false);
Question que18 = Question("Encrypted Code: \"82 69 67 75\" \n Key: +1", "Images/Lv2 Encryption 1A.png", { opt62, opt61, opt60, opt59 }, "M");

//continue with questions
>>>>>>> acc430a04f58f23cadb790d52f3650570d6f38d4
Option opt27 = Option("Fly through at full speed", "Images/Lv1 Question 5 A.png", false);
Option opt28 = Option("Use the ship's shields", "Images/Lv1 Question 5 B.png", false);
Option opt29 = Option("Manuever at a steady speed", "Images/Lv1 Question 5 A.png", true);
Option opt30 = Option("Look for another route", "Images/Lv1 Question 5 B.png", false);
Question que9 = Question("What is the best way to navigate through an aestroid field?", "Images/Lv2 Question 2A.png", { opt27, opt28, opt29, opt30 }, "M");

Option opt31 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt32 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que10 = Question("Sealing off affected areas and rerouting oxygen can temporary stabilize the situation", "Images/Lv2 oxygenLeak.png", { opt31, opt32 }, "TF");

<<<<<<< HEAD
Option opt97 = Option("Ignore it", "Images/Lv1 Question 5 A.png", false);
Option opt98 = Option("Approach with caution", "Images/Lv1 Question 5 B.png", true);
Option opt99 = Option("Land on the nearest moon", "Images/Lv1 Question 5 A.png", false);
Option opt100 = Option("Power up weapons", "Images/Lv1 Question 5 B.png", false);
Question que28 = Question("How should the crew respond to an alien signal?", "Images/Lv3 Question 3.png", { opt97, opt98, opt99, opt100 }, "M");
=======
Option opt33 = Option("Outrun it", "Images/Lv1 Question 5 A.png", false);
Option opt34 = Option("Use gravity slingshot manuevers", "Images/Lv1 Question 5 B.png", true);
Option opt35 = Option("Drift through silently", "Images/Lv1 Question 5 A.png", false);
Option opt36 = Option("Fire the ships weapons", "Images/Lv1 Question 5 B.png", false);
Question que11 = Question("How should the crew handle the gravitational anomaly?", "Images/Lv2 Question 3.png", { opt33, opt34, opt35, opt36 }, "M");
>>>>>>> acc430a04f58f23cadb790d52f3650570d6f38d4

Option opt37 = Option("Prioritise essential crew members", "Images/Lv1 Question 5 A.png", true);
Option opt38 = Option("Divide food equally", "Images/Lv1 Question 5 B.png", true);
Option opt39 = Option("Eat only emergency rations", "Images/Lv1 Question 5 A.png", false);
Option opt40 = Option("Food chosen by luck", "Images/Lv1 Question 5 B.png", false);
Question que12 = Question("How should the food be distributed?", "Images/Lv2 foodCrisis.png", { opt37, opt38, opt39, opt40 }, "M");

Option opt33 = Option("Outrun it", "Images/Lv1 Question 5 A.png", false);
Option opt34 = Option("Use gravity slingshot manuevers", "Images/Lv1 Question 5 B.png", true);
Option opt35 = Option("Drift through silently", "Images/Lv1 Question 5 A.png", false);
Option opt36 = Option("Fire the ships weapons", "Images/Lv1 Question 5 B.png", false);
Question que11 = Question("How should the crew handle the gravitational anomaly?", "Images/Lv3 Question 3.png", { opt33, opt34, opt35, opt36 }, "M");

Option opt41 = Option("Maximizing communication range", "Images/Lv1 Question 5 A.png", false);
Option opt42 = Option("Maximizing speed", "Images/Lv1 Question 5 B.png", false);
Option opt43 = Option("Avoiding space debris", "Images/Lv1 Question 5 A.png", false);
Option opt44 = Option("Minimizing fuel consumption", "Images/Lv1 Question 5 B.png", true);
Question que13 = Question("What should be the primary consideration when selecting a route for deep space exploration?", "Images/Lv2 DeepSpace.png", { opt41, opt42, opt43, opt44 }, "M");

Option opt45 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt46 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que14 = Question("Qurantining crew member and administrating broad-spectrum antibiotics is teh safest approach", "Images/Lv3 Question 1.png", { opt45, opt46 }, "TF");

Option opt51 = Option("Shut down non-essential systems", "Images/Lv1 Question 6 A.png", true);
Option opt52 = Option("Keep all systems running", "Images/Lv1 Question 6 B.png", false);
Option opt53 = Option("Use emergency power", "Images/Lv1 Question 6 A.png", false);
Option opt54 = Option("Broadcast distress signals", "Images/Lv1 Question 6 B.png", false);
Question que16 = Question("What is the best way to conserve power when stranded in deep space?", "Images/Lv3 Question 3.png", { opt51, opt52, opt53, opt54 }, "M");

Option opt47 = Option("The pilot(you, Captain Juno Vox)", "Images/Lv1 Question 5 A.png", true);
Option opt48 = Option("The last remaining crew member", "Images/Lv1 Question 5 B.png", false);
Option opt49 = Option("Everyone", "Images/Lv1 Question 5 A.png", false);
Option opt50 = Option("Nobody", "Images/Lv1 Question 5 B.png", false);
Question que15 = Question("Who should be the last survivor to reach the planet?", "Images/Lv3 Question 3.png", { opt47, opt48, opt49, opt50 }, "M");

//decryption questions
Option opt55 = Option("Time", "Images/Lv1 Question 5 A.png", true);
Option opt56 = Option("Code", "Images/Lv1 Question 5 B.png", false);
Option opt57 = Option("Star", "Images/Lv1 Question 5 A.png", false);
Option opt58 = Option("Safe", "Images/Lv1 Question 5 B.png", false);
Question que17 = Question("Encrypted Code: \"87 76 80 72\" \n Key: 3", "Images/Lv3 Question 3.png", { opt58, opt57, opt56, opt55 }, "M");

Option opt59 = Option("Reck", "Images/Lv1 Question 5 A.png", true);
Option opt60 = Option("Pass", "Images/Lv1 Question 5 B.png", false);
Option opt61 = Option("Open", "Images/Lv1 Question 5 A.png", false);
Option opt62 = Option("Lock", "Images/Lv1 Question 5 B.png", false);
Question que18 = Question("Encrypted Code: \"83 70 68 76\" \n Key: 1", "Images/Lv3 Question 3.png", { opt62, opt61, opt60, opt59 }, "M");

//level 3

Option opt63 = Option("Dense tech-forest canopy", "Images/Lv1 Question 5 A.png", true);
Option opt64 = Option("Shallow plasma lake", "Images/Lv1 Question 5 B.png", false);
Option opt65 = Option("Ancient AI ruins", "Images/Lv1 Question 5 A.png", false);
Option opt66 = Option("Metallic ravine", "Images/Lv1 Question 5 B.png", false);
Question que19 = Question("Select emergency landing site", "Images/Lv3 Question 3.png", { opt63, opt64, opt65, opt66 }, "M");

Option opt67 = Option("Timelock", "Images/Lv1 Question 5 A.png", true);
Option opt68 = Option("Starlock", "Images/Lv1 Question 5 B.png", false);
Option opt69 = Option("Codepass", "Images/Lv1 Question 5 A.png", false);
Option opt70 = Option("	Timereck", "Images/Lv1 Question 5 B.png", false);
Question que20 = Question("Enter the correct decrypted password", "Images/Lv3 Question 3.png", { opt67, opt68, opt69, opt70 }, "M");

Option opt71 = Option("ACCESS_MED.TIMELOCK", "Images/Lv1 Question 5 A.png", false);
Option opt72 = Option("RUN_HEALCODE.TIMELOCK", "Images/Lv1 Question 5 B.png", true);
Option opt73 = Option("SYSTEM_REBOOT.TIMELOCK", "Images/Lv1 Question 5 A.png", false);
Option opt74 = Option("UNLOCK_NANITES.TIMELOCK", "Images/Lv1 Question 5 B.png", false);
Question que21 = Question("Enter the correct command to activate healing nanites", "Images/Lv3 Question 3.png", { opt71, opt72, opt73, opt74 }, "M");

Option opt75 = Option("True", "Images/Lv3 Question 5 A.png", true);
Option opt76 = Option("False", "Images/Lv3 Question 5 B.png", false);
Question que22 = Question("Do you trust the scanner's readings?", "Images/Lv3 Question 1.png", { opt75, opt76 }, "TF");


Option opt77 = Option("AI-powered cave", "Images/Lv1 Question 5 A.png", false);
Option opt78 = Option("Ship's escape pod", "Images/Lv1 Question 5 B.png", true);
Option opt79 = Option("Underground data vault", "Images/Lv1 Question 5 A.png", false);
Option opt80 = Option("Holographic dome", "Images/Lv1 Question 5 B.png", false);
Question que23 = Question("Choose a shelter", "Images/Lv3 Question 3.png", { opt77, opt78, opt79, opt80 }, "M");

Option opt81 = Option("Experimental nano-serum", "Images/Lv1 Question 5 A.png", true);
Option opt82 = Option("Traditional sealant", "Images/Lv1 Question 5 B.png", false);
Option opt83 = Option("Cryo-stasis", "Images/Lv1 Question 5 A.png", false);
Option opt84 = Option("Alien bio-gel", "Images/Lv1 Question 5 B.png", false);
Question que24 = Question("Remaining medical options: Choose wisely", "Images/Lv3 Question 3.png", { opt81, opt82, opt83, opt84 }, "M");

Option opt85 = Option("Enter Level 2 code", "Images/Lv1 Question 5 A.png", false);
Option opt86 = Option("Reprogram the AI", "Images/Lv1 Question 5 B.png", true);
Option opt87 = Option("Override the system", "Images/Lv1 Question 5 A.png", false);
Option opt88 = Option("Appeal to the AI's logic", "Images/Lv1 Question 5 B.png", false);
Question que25 = Question("How do respond to the AI's challenge?", "Images/Lv3 Question 3.png", { opt85, opt86, opt87, opt88 }, "M");

Option opt93 = Option("Merge with AI", "Images/Lv1 Question 5 A.png", true);
Option opt94 = Option("Reject AI", "Images/Lv1 Question 5 B.png", false);
Option opt95 = Option("Hack the X01", "Images/Lv1 Question 5 A.png", false);
Option opt96 = Option("Destroy X01's AI", "Images/Lv1 Question 5 B.png", false);
Question que27 = Question("You must choose: Will humanity merge with the AI, or will you attempt to maintain your organic existence", "Images/Lv3 Question 3.png", { opt93, opt94, opt95, opt96 }, "M");


Level lev1 = Level("MISSION 1: OPERATION ESCAPE\n"
	"It's the year 2098 and Earth is dying. The skies are red, the oceans are boiling, and the cities are in ruins. The last survivors rush towards the EX-7 Arkship, humanity's only chance of survival. Alert, Alert! \"Captain, we have a problem! The spaceship is not ready! The fuel reserves are unstable, the oxygen supply is low, and we don't have enough space for everyone!\" You, Captain Juno Vox, are the only person skilled enough to pilot the EX-7 Arkship and must make quick life-or-death decisions.\n\n"
	"Your Mission is to Collect essential resources for the journey by answering critical questions.\n\n"
	"Gameplay:\n"
	"- Answer questions correctly to gain fuel.\n"
	"- Incorrect answers will deplete fuel.\n"
	"- Run out of fuel, and you'll have to restart the Mission.\n"
	"- Each question is timed,so think quickly!\n"
	"Time is running out, and every decision counts!", { que1, que2, que3, que4, que5, que6, que7, que8 });
Level lev2 = Level("MISSION 2: SECURITY BREACH NEW PLANET\n"
	"The EX-7 Arkship is navigating through the vast expanse of space in search of a new habitable planet. However, the journey is fraught with peril. Crew members must confront catastrophic events, make critical decisions, and confront the harsh reality that survival is not guaranteed.\n\n"
	"To proceed, you must decipher the encryption code to gain access to the new planet. The planetary security systems are armed, and time is of the essence.\n\n"
	"Gameplay:\n"
	"- Answer questions correctly to increase fuel and oxygen.\n"
	"- Incorrect answers will decrease fuel and oxygen.\n"
	"- Run out of fuel or oxygen, and you'll have to restart the Mission.\n"
	"- Each question is timed, so think quickly!\n"
	"Remember Time is running out, and every decision counts!",
<<<<<<< HEAD
	{que9, que10, que28, que11, que12, que13, que14, que16, que15, que17, que18 });
=======
	{ que17, que18, que9, que10, que11, que12, que13, que14, que16, que15 });
>>>>>>> acc430a04f58f23cadb790d52f3650570d6f38d4
Level lev3 = Level("Mayday, mayday!!! We're about to crash...", { que19, que20, que21, que22, que23, que24, que25, que27 });
Level chapters[3] = { lev1, lev2, lev3 }; // Initializers levels into an array

void loadNextLevel() {
	if (currLevel < 2) {
		currLevel++;
		currQuestion = -1;

		LevelForm^ secondForm = gcnew LevelForm();
		string scurlevel = "Lvl " + std::to_string(currLevel + 1);

		secondForm->BackgroundImage = Image::FromFile("Images/Level " + (currLevel + 1) + ".png");
		secondForm->pbxLevel->Image = Image::FromFile("Images/Level " + (currLevel + 1) + ".png"); // Changes levelform background image to correspond to levels theme image
		secondForm->lblLevel->Text = gcnew System::String(scurlevel.c_str());
		secondForm->lblStoryline->Text = gcnew System::String(chapters[currLevel].getStoryLine().c_str()); // Changes text to correspond with level's story line

		secondForm->Show();
	}
	else {
		// Add Code to display players final score/results
	}
}