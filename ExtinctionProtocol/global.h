#ifndef GLOBAL_H
#define GLOBAL_H

#include "Level.h"
#include "Oxygen.h"

using namespace std;
using namespace ExtinctionProtocol;

// Use extern to declare the global variable
extern Level chapters[3]; // Global variable declared to store levels in sequential order
extern Oxygen oxyLevel; // Global variable declared to manage oxygen levels
extern int currLevel; // Global variable declared to manage level iteration
extern int currQuestion; // Global variable declared to manage question iteration

void loadNextLevel(); // Global method to 

#endif // !GLOBAL_H