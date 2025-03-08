#include "MainForm.h"
#include "GameInfo.h"
#include "Level.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace ExtinctionProtocol;

int main()
{

    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Replace "ProjectName" with your actual namespace
    ExtinctionProtocol::MainForm form;
    Application::Run(% form); // Start the application

    return 0;
}