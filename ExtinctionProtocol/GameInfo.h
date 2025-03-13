#pragma once
#include "LevelForm.h"
#include "global.h"
#include <vector>
#include <string>

namespace ExtinctionProtocol {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for GameInfo
	/// </summary>
	public ref class GameInfo : public System::Windows::Forms::Form
	{
	public:
		GameInfo(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//

			label1->Text =
				"This game consists  of three levels ,and each level consists of 8 questions ordered as   :TRUE OR FALSE,and MULTIPLE CHOICE questions.\n\n  "
				"Each selection will  determine your progress in the game, "
				"and if you select the wrong option you will delay on finishing the game on time, "
				"and you will lose some resources and may eventually lose the game ! \n\n "
				"There will be timers for each question so you have to be quick when answering the questions";

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~GameInfo()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button1;
		  
	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(GameInfo::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(353, 190);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(521, 397);
			this->label1->TabIndex = 1;
			this->label1->Text = L"GAME INFO \r\n\r\n";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label1->Click += gcnew System::EventHandler(this, &GameInfo::label1_Click);
			// 
			// button1
			// 
			this->button1->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(468, 604);
			this->button1->Margin = System::Windows::Forms::Padding(4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(228, 75);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Continue";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &GameInfo::button1_Click);
			// 
			// GameInfo
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1183, 735);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"GameInfo";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"GameInfo";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &GameInfo::GameInfo_Load);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void GameInfo_Load(System::Object^ sender, System::EventArgs^ e) {
		// Path to the background sound
		System::Media::SoundPlayer^ backgroundSound = gcnew System::Media::SoundPlayer("IntroSound.wav");
		backgroundSound->PlayLooping(); // Play the background sound in a loop
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		
		this->Close();
		LevelForm^ secondForm = gcnew LevelForm();
		string scurlevel = "Lvl " + std::to_string(currLevel + 1);

		secondForm->lblLevel->Text = gcnew System::String(scurlevel.c_str());
		secondForm->lblStoryline->Text = gcnew System::String(chapters[currLevel].getStoryLine().c_str());
		
		secondForm->Show();
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
