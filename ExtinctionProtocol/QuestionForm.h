#pragma once
#include "Question.h"
#include "global.h"
#include "FuelBar.h"
#include <string>

namespace ExtinctionProtocol {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for QuestionForm
	/// </summary>
	public ref class QuestionForm : public System::Windows::Forms::Form
	{
	public:
		QuestionForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			

			this->panel2->Visible = true;

			fuelBar = gcnew FuelBar();
			fuelBar->MaxFuel = 8;  // Full bar = 8 units 

			if (currLevel == 0) {
				fuelBar->CurrentFuel = 0;  // Start empty for Level 1
			}
			else {
				fuelBar->CurrentFuel = previousFuel;  // Keep fuel for next levels
			}
			fuelBar->Location = Point(661, 49);  // Adjust position
			fuelBar->UpdateAppearance();
			fuelBar->Dock = DockStyle::Left;

			this->panel2->Controls->Clear();  // Remove anything inside panel2
			this->panel2->Controls->Add(fuelBar);

			// Create restart button (hidden initially)
			restartButton = gcnew Button();
			restartButton->Text = "Restart";
			restartButton->Size = Drawing::Size(100, 50);
			restartButton->Location = Point(350, 350);
			restartButton->Visible = false;
			restartButton->Click += gcnew EventHandler(this, &QuestionForm::OnRestartButtonClick);
			this->Controls->Add(restartButton);


			// Create fuel percentage label
			lblFuelPercentage = gcnew Label();
			lblFuelPercentage->Font = gcnew Drawing::Font("Segoe UI", 12, FontStyle::Bold);
			lblFuelPercentage->ForeColor = Color::White;
			lblFuelPercentage->BackColor = Color::Transparent;
			lblFuelPercentage->Size = Drawing::Size(50, 20);
		
			UpdateFuelPercentage();

		}
		

		void loadQuestion() {
			QuestionForm^ secondForm = this; // Points to the current form

			secondForm->lblQuestion->Visible = false;
			secondForm->gbxOptions->Visible = false;
			secondForm->tmrQuestion->Enabled = true;
			secondForm->tmrOptions->Enabled = true;

			Question currQues = chapters[currLevel].getNextQuestion(); // Gets next question from the level class

			secondForm->BackgroundImage = Image::FromFile(gcnew String(currQues.getImagePath().c_str())); // Changes background image to correspond with the question's image
			secondForm->pbxQuestion->Image = Image::FromFile(gcnew String(currQues.getImagePath().c_str())); // Changes background image to correspond with the question's image
			secondForm->lblQuestion->Text = gcnew String(currQues.getText().c_str()); // Changes question displayed on the label

			RadioButton^ rb;
			for each (Control ^ ctrl in gbxOptions->Controls) { // Changes visibility of the radio buttons in gbxOptions to false
				rb = dynamic_cast<RadioButton^>(ctrl);
				rb->Visible = false;
			}

			int index = 3;
			for (Option queOpts : currQues.getOptions()) { // Loops through the options of the current question
				secondForm->gbxOptions->Controls[index]->Visible = true; // Changes visibility of the radio button if option at index exists
				secondForm->gbxOptions->Controls[index]->Text = gcnew String(queOpts.getText().c_str()); // Changes the radio button's text at the specified index to the option's text
				secondForm->gbxOptions->Controls[index]->Visible = true;
				index--;
			}

			lbltime->Text = "00:15";
			lbltime->ForeColor = Color::White;
			tmrDecreTime->Enabled = false;
			queTime = 15;
			tmrDecreTime->Enabled = true;
			//**increment questionCount before updating progress
			questionCount++;

			//update progress label
			int progress = static_cast<int>((static_cast<double>(questionCount) / totalQuestions) * 100);
			lblProgress->Text = "Progress: " + progress.ToString() + "%";
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~QuestionForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private:int correctCount;
	public: FuelBar^ fuelBar;
	private:Button^ restartButton;
	private:Label^ lblFuelPercentage;
	private:static int previousFuel;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	public: System::Windows::Forms::PictureBox^ pbxQuestion;
	private:

	private:

	public: System::Windows::Forms::Panel^ pnlOxygen;
	private: System::Windows::Forms::Panel^ pnlOxyback;
	public:
	private: System::Windows::Forms::Panel^ panel2;
	public: System::Windows::Forms::Label^ lblQuestion;
	private:
	public: System::Windows::Forms::PictureBox^ pbxQuestions;
	public: System::Windows::Forms::GroupBox^ gbxOptions;

	public: System::Windows::Forms::RadioButton^ rdbOpt4;
	private:
	public: System::Windows::Forms::RadioButton^ rdbOpt3;
	public: System::Windows::Forms::RadioButton^ rdbOpt2;
	public: System::Windows::Forms::RadioButton^ rdbOpt1;
	private: System::Windows::Forms::Timer^ tmrQuestion;
	private: System::Windows::Forms::Timer^ tmrOptions;
	private: System::ComponentModel::IContainer^ components;
	private: System::Windows::Forms::PictureBox^ pbxTimer;



	private: System::Windows::Forms::Label^ lbltime;
	private: System::Windows::Forms::Label^ lblProgress;
	public: System::Windows::Forms::Timer^ tmrDecreTime;
	private:int questionCount = 0;
	private:int totalQuestions = chapters[currLevel].getNumOfQuestions();
	public: int queTime;

	System::Media::SoundPlayer^ gameOverSound = gcnew System::Media::SoundPlayer("GameOver.wav");
	public: System::Windows::Forms::Panel^ pnlRestart;
	public: System::Windows::Forms::Label^ lblGameState;
	public: System::Windows::Forms::Panel^ btnRestart;



	public:


	private: System::Windows::Forms::Label^ lblRestart;
	public: System::Windows::Forms::Label^ lblLastScore;
private:


	private: System::Windows::Forms::Panel^ pnlScore;
	private: System::Windows::Forms::Label^ lblFinalScore;
	private: System::Windows::Forms::Label^ lblScoreText;



	public:
	private: RadioButton^ selectedOpt;

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(QuestionForm::typeid));
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pbxQuestion = (gcnew System::Windows::Forms::PictureBox());
			this->pnlOxygen = (gcnew System::Windows::Forms::Panel());
			this->pnlOxyback = (gcnew System::Windows::Forms::Panel());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->lblQuestion = (gcnew System::Windows::Forms::Label());
			this->pbxQuestions = (gcnew System::Windows::Forms::PictureBox());
			this->gbxOptions = (gcnew System::Windows::Forms::GroupBox());
			this->rdbOpt4 = (gcnew System::Windows::Forms::RadioButton());
			this->rdbOpt3 = (gcnew System::Windows::Forms::RadioButton());
			this->rdbOpt2 = (gcnew System::Windows::Forms::RadioButton());
			this->rdbOpt1 = (gcnew System::Windows::Forms::RadioButton());
			this->tmrQuestion = (gcnew System::Windows::Forms::Timer(this->components));
			this->tmrOptions = (gcnew System::Windows::Forms::Timer(this->components));
			this->pbxTimer = (gcnew System::Windows::Forms::PictureBox());
			this->lbltime = (gcnew System::Windows::Forms::Label());
			this->tmrDecreTime = (gcnew System::Windows::Forms::Timer(this->components));
			this->lblProgress = (gcnew System::Windows::Forms::Label());
			this->pnlRestart = (gcnew System::Windows::Forms::Panel());
			this->btnRestart = (gcnew System::Windows::Forms::Panel());
			this->lblRestart = (gcnew System::Windows::Forms::Label());
			this->lblLastScore = (gcnew System::Windows::Forms::Label());
			this->lblGameState = (gcnew System::Windows::Forms::Label());
			this->pnlScore = (gcnew System::Windows::Forms::Panel());
			this->lblScoreText = (gcnew System::Windows::Forms::Label());
			this->lblFinalScore = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxQuestion))->BeginInit();
			this->pnlOxyback->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxQuestions))->BeginInit();
			this->gbxOptions->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxTimer))->BeginInit();
			this->pnlRestart->SuspendLayout();
			this->btnRestart->SuspendLayout();
			this->pnlScore->SuspendLayout();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(887, 597);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// pbxQuestion
			// 
			this->pbxQuestion->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbxQuestion.BackgroundImage")));
			this->pbxQuestion->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->pbxQuestion->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pbxQuestion->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbxQuestion.Image")));
			this->pbxQuestion->Location = System::Drawing::Point(0, 0);
			this->pbxQuestion->Name = L"pbxQuestion";
			this->pbxQuestion->Size = System::Drawing::Size(887, 597);
			this->pbxQuestion->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pbxQuestion->TabIndex = 1;
			this->pbxQuestion->TabStop = false;
			this->pbxQuestion->Click += gcnew System::EventHandler(this, &QuestionForm::pbxQuestion_Click);
			// 
			// pnlOxygen
			// 
			this->pnlOxygen->BackColor = System::Drawing::Color::Aqua;
			this->pnlOxygen->Dock = System::Windows::Forms::DockStyle::Left;
			this->pnlOxygen->Location = System::Drawing::Point(0, 0);
			this->pnlOxygen->Name = L"pnlOxygen";
			this->pnlOxygen->Size = System::Drawing::Size(81, 15);
			this->pnlOxygen->TabIndex = 2;
			// 
			// pnlOxyback
			// 
			this->pnlOxyback->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->pnlOxyback->BackColor = System::Drawing::Color::LightGray;
			this->pnlOxyback->Controls->Add(this->pnlOxygen);
			this->pnlOxyback->Location = System::Drawing::Point(661, 16);
			this->pnlOxyback->Name = L"pnlOxyback";
			this->pnlOxyback->Size = System::Drawing::Size(208, 15);
			this->pnlOxyback->TabIndex = 3;
			// 
			// panel2
			// 
			this->panel2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->panel2->BackColor = System::Drawing::Color::LightGray;
			this->panel2->Location = System::Drawing::Point(661, 49);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(208, 15);
			this->panel2->TabIndex = 3;
			// 
			// lblQuestion
			// 
			this->lblQuestion->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->lblQuestion->BackColor = System::Drawing::Color::Transparent;
			this->lblQuestion->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblQuestion->ForeColor = System::Drawing::Color::White;
			this->lblQuestion->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"lblQuestion.Image")));
			this->lblQuestion->Location = System::Drawing::Point(163, 238);
			this->lblQuestion->Name = L"lblQuestion";
			this->lblQuestion->Size = System::Drawing::Size(579, 83);
			this->lblQuestion->TabIndex = 4;
			this->lblQuestion->Text = L"Question";
			this->lblQuestion->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->lblQuestion->Visible = false;
			// 
			// pbxQuestions
			// 
			this->pbxQuestions->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pbxQuestions->Location = System::Drawing::Point(0, 0);
			this->pbxQuestions->Name = L"pbxQuestions";
			this->pbxQuestions->Size = System::Drawing::Size(887, 597);
			this->pbxQuestions->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pbxQuestions->TabIndex = 5;
			this->pbxQuestions->TabStop = false;
			// 
			// gbxOptions
			// 
			this->gbxOptions->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->gbxOptions->BackColor = System::Drawing::Color::Transparent;
			this->gbxOptions->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"gbxOptions.BackgroundImage")));
			this->gbxOptions->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->gbxOptions->Controls->Add(this->rdbOpt4);
			this->gbxOptions->Controls->Add(this->rdbOpt3);
			this->gbxOptions->Controls->Add(this->rdbOpt2);
			this->gbxOptions->Controls->Add(this->rdbOpt1);
			this->gbxOptions->Location = System::Drawing::Point(259, 371);
			this->gbxOptions->Name = L"gbxOptions";
			this->gbxOptions->Size = System::Drawing::Size(387, 151);
			this->gbxOptions->TabIndex = 6;
			this->gbxOptions->TabStop = false;
			this->gbxOptions->Visible = false;
			// 
			// rdbOpt4
			// 
			this->rdbOpt4->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->rdbOpt4->AutoSize = true;
			this->rdbOpt4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->rdbOpt4->FlatAppearance->CheckedBackColor = System::Drawing::Color::Red;
			this->rdbOpt4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rdbOpt4->ForeColor = System::Drawing::Color::White;
			this->rdbOpt4->Location = System::Drawing::Point(33, 95);
			this->rdbOpt4->Name = L"rdbOpt4";
			this->rdbOpt4->Size = System::Drawing::Size(175, 34);
			this->rdbOpt4->TabIndex = 3;
			this->rdbOpt4->TabStop = true;
			this->rdbOpt4->Text = L"radioButton4";
			this->rdbOpt4->UseVisualStyleBackColor = true;
			this->rdbOpt4->Visible = false;
			this->rdbOpt4->Click += gcnew System::EventHandler(this, &QuestionForm::rdbOpt1_CheckedChanged);
			// 
			// rdbOpt3
			// 
			this->rdbOpt3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->rdbOpt3->AutoSize = true;
			this->rdbOpt3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->rdbOpt3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rdbOpt3->ForeColor = System::Drawing::Color::White;
			this->rdbOpt3->Location = System::Drawing::Point(186, 95);
			this->rdbOpt3->Name = L"rdbOpt3";
			this->rdbOpt3->Size = System::Drawing::Size(175, 34);
			this->rdbOpt3->TabIndex = 2;
			this->rdbOpt3->TabStop = true;
			this->rdbOpt3->Text = L"radioButton3";
			this->rdbOpt3->UseVisualStyleBackColor = true;
			this->rdbOpt3->Visible = false;
			this->rdbOpt3->CheckedChanged += gcnew System::EventHandler(this, &QuestionForm::rdbOpt1_CheckedChanged);
			// 
			// rdbOpt2
			// 
			this->rdbOpt2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->rdbOpt2->AutoSize = true;
			this->rdbOpt2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->rdbOpt2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rdbOpt2->ForeColor = System::Drawing::Color::White;
			this->rdbOpt2->Location = System::Drawing::Point(186, 29);
			this->rdbOpt2->Name = L"rdbOpt2";
			this->rdbOpt2->Size = System::Drawing::Size(175, 34);
			this->rdbOpt2->TabIndex = 1;
			this->rdbOpt2->TabStop = true;
			this->rdbOpt2->Text = L"radioButton2";
			this->rdbOpt2->UseVisualStyleBackColor = true;
			this->rdbOpt2->Visible = false;
			this->rdbOpt2->CheckedChanged += gcnew System::EventHandler(this, &QuestionForm::rdbOpt1_CheckedChanged);
			// 
			// rdbOpt1
			// 
			this->rdbOpt1->AutoSize = true;
			this->rdbOpt1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->rdbOpt1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rdbOpt1->ForeColor = System::Drawing::Color::White;
			this->rdbOpt1->Location = System::Drawing::Point(33, 29);
			this->rdbOpt1->Name = L"rdbOpt1";
			this->rdbOpt1->Size = System::Drawing::Size(175, 34);
			this->rdbOpt1->TabIndex = 0;
			this->rdbOpt1->TabStop = true;
			this->rdbOpt1->Text = L"radioButton1";
			this->rdbOpt1->UseVisualStyleBackColor = true;
			this->rdbOpt1->Visible = false;
			this->rdbOpt1->CheckedChanged += gcnew System::EventHandler(this, &QuestionForm::rdbOpt1_CheckedChanged);
			// 
			// tmrQuestion
			// 
			this->tmrQuestion->Enabled = true;
			this->tmrQuestion->Interval = 1200;
			this->tmrQuestion->Tick += gcnew System::EventHandler(this, &QuestionForm::tmrQuestion_Tick);
			// 
			// tmrOptions
			// 
			this->tmrOptions->Enabled = true;
			this->tmrOptions->Interval = 1750;
			this->tmrOptions->Tick += gcnew System::EventHandler(this, &QuestionForm::tmrOptions_Tick);
			// 
			// pbxTimer
			// 
			this->pbxTimer->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->pbxTimer->BackColor = System::Drawing::Color::Transparent;
			this->pbxTimer->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbxTimer.Image")));
			this->pbxTimer->Location = System::Drawing::Point(426, 16);
			this->pbxTimer->Name = L"pbxTimer";
			this->pbxTimer->Size = System::Drawing::Size(41, 42);
			this->pbxTimer->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pbxTimer->TabIndex = 7;
			this->pbxTimer->TabStop = false;
			// 
			// lbltime
			// 
			this->lbltime->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lbltime->AutoSize = true;
			this->lbltime->BackColor = System::Drawing::Color::Transparent;
			this->lbltime->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lbltime->ForeColor = System::Drawing::Color::White;
			this->lbltime->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"lbltime.Image")));
			this->lbltime->Location = System::Drawing::Point(409, 77);
			this->lbltime->Name = L"lbltime";
			this->lbltime->Size = System::Drawing::Size(76, 29);
			this->lbltime->TabIndex = 9;
			this->lbltime->Text = L"00:15";
			// 
			// tmrDecreTime
			// 
			this->tmrDecreTime->Enabled = true;
			this->tmrDecreTime->Interval = 1000;
			this->tmrDecreTime->Tick += gcnew System::EventHandler(this, &QuestionForm::tmrDecreTime_Tick);
			// 
			// lblProgress
			// 
			this->lblProgress->AutoSize = true;
			this->lblProgress->BackColor = System::Drawing::Color::Transparent;
			this->lblProgress->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20, System::Drawing::FontStyle::Bold));
			this->lblProgress->ForeColor = System::Drawing::Color::Cyan;
			this->lblProgress->Location = System::Drawing::Point(20, 20);
			this->lblProgress->Name = L"lblProgress";
			this->lblProgress->Size = System::Drawing::Size(182, 37);
			this->lblProgress->TabIndex = 0;
			this->lblProgress->Text = L"Progress: 0%";
			// 
			// pnlRestart
			// 
			this->pnlRestart->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->pnlRestart->BackColor = System::Drawing::Color::Transparent;
			this->pnlRestart->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pnlRestart.BackgroundImage")));
			this->pnlRestart->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pnlRestart->Controls->Add(this->btnRestart);
			this->pnlRestart->Controls->Add(this->lblLastScore);
			this->pnlRestart->Controls->Add(this->lblGameState);
			this->pnlRestart->Cursor = System::Windows::Forms::Cursors::Hand;
			this->pnlRestart->Location = System::Drawing::Point(170, 67);
			this->pnlRestart->Margin = System::Windows::Forms::Padding(10);
			this->pnlRestart->Name = L"pnlRestart";
			this->pnlRestart->Size = System::Drawing::Size(562, 476);
			this->pnlRestart->TabIndex = 10;
			this->pnlRestart->Visible = false;
			this->pnlRestart->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &QuestionForm::pnlRestart_Paint);
			// 
			// btnRestart
			// 
			this->btnRestart->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->btnRestart->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnRestart.BackgroundImage")));
			this->btnRestart->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->btnRestart->Controls->Add(this->lblRestart);
			this->btnRestart->Location = System::Drawing::Point(173, 335);
			this->btnRestart->Name = L"btnRestart";
			this->btnRestart->Size = System::Drawing::Size(196, 98);
			this->btnRestart->TabIndex = 2;
			this->btnRestart->Click += gcnew System::EventHandler(this, &QuestionForm::btnRestart_Click);
			// 
			// lblRestart
			// 
			this->lblRestart->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->lblRestart->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 17, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblRestart->ForeColor = System::Drawing::Color::White;
			this->lblRestart->Location = System::Drawing::Point(25, 23);
			this->lblRestart->Name = L"lblRestart";
			this->lblRestart->Size = System::Drawing::Size(168, 66);
			this->lblRestart->TabIndex = 0;
			this->lblRestart->Text = L"Restart";
			this->lblRestart->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->lblRestart->Click += gcnew System::EventHandler(this, &QuestionForm::btnRestart_Click);
			// 
			// lblLastScore
			// 
			this->lblLastScore->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right));
			this->lblLastScore->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 30, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblLastScore->ForeColor = System::Drawing::Color::Red;
			this->lblLastScore->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"lblLastScore.Image")));
			this->lblLastScore->Location = System::Drawing::Point(171, 215);
			this->lblLastScore->Name = L"lblLastScore";
			this->lblLastScore->Size = System::Drawing::Size(231, 63);
			this->lblLastScore->TabIndex = 1;
			this->lblLastScore->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblGameState
			// 
			this->lblGameState->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->lblGameState->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 34, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblGameState->ForeColor = System::Drawing::Color::White;
			this->lblGameState->Location = System::Drawing::Point(17, 71);
			this->lblGameState->Name = L"lblGameState";
			this->lblGameState->Size = System::Drawing::Size(524, 110);
			this->lblGameState->TabIndex = 0;
			this->lblGameState->Text = L"GAME OVER";
			this->lblGameState->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->lblGameState->Click += gcnew System::EventHandler(this, &QuestionForm::lblGameState_Click);
			// 
			// pnlScore
			// 
			this->pnlScore->BackColor = System::Drawing::Color::Transparent;
			this->pnlScore->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pnlScore->Controls->Add(this->lblScoreText);
			this->pnlScore->Controls->Add(this->lblFinalScore);
			this->pnlScore->Location = System::Drawing::Point(266, 200);
			this->pnlScore->Name = L"pnlScore";
			this->pnlScore->Size = System::Drawing::Size(355, 200);
			this->pnlScore->TabIndex = 12;
			this->pnlScore->Visible = false;
			this->pnlScore->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &QuestionForm::pnlScore_Paint);
			// 
			// lblScoreText
			// 
			this->lblScoreText->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20, System::Drawing::FontStyle::Bold));
			this->lblScoreText->ForeColor = System::Drawing::Color::White;
			this->lblScoreText->Location = System::Drawing::Point(40, 20);
			this->lblScoreText->Name = L"lblScoreText";
			this->lblScoreText->Size = System::Drawing::Size(275, 40);
			this->lblScoreText->TabIndex = 0;
			this->lblScoreText->Text = L"Final Score : ";
			this->lblScoreText->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblFinalScore
			// 
			this->lblFinalScore->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->lblFinalScore->Font = (gcnew System::Drawing::Font(L"Segoe UI", 36, System::Drawing::FontStyle::Bold));
			this->lblFinalScore->Location = System::Drawing::Point(-43, 80);
			this->lblFinalScore->Name = L"lblFinalScore";
			this->lblFinalScore->Size = System::Drawing::Size(441, 65);
			this->lblFinalScore->TabIndex = 1;
			this->lblFinalScore->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// QuestionForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(887, 597);
			this->Controls->Add(this->pnlRestart);
			this->Controls->Add(this->lblProgress);
			this->Controls->Add(this->lbltime);
			this->Controls->Add(this->pbxTimer);
			this->Controls->Add(this->gbxOptions);
			this->Controls->Add(this->lblQuestion);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->pnlOxyback);
			this->Controls->Add(this->pbxQuestion);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->pbxQuestions);
			this->Controls->Add(this->pnlScore);
			this->DoubleBuffered = true;
			this->KeyPreview = true;
			this->Name = L"QuestionForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Questions";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &QuestionForm::QuestionForm_Load);
			this->Click += gcnew System::EventHandler(this, &QuestionForm::pbxQuestion_Click);
			this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &QuestionForm::QuestionForm_KeyDown);
			this->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &QuestionForm::QuestionForm_KeyPress);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxQuestion))->EndInit();
			this->pnlOxyback->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxQuestions))->EndInit();
			this->gbxOptions->ResumeLayout(false);
			this->gbxOptions->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbxTimer))->EndInit();
			this->pnlRestart->ResumeLayout(false);
			this->btnRestart->ResumeLayout(false);
			this->pnlScore->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}

		// Method to update fuel percentage label
		void UpdateFuelPercentage() {
			if (fuelBar->MaxFuel > 0) {
				double fuelPercentage = (static_cast<double>(fuelBar->CurrentFuel) / fuelBar->MaxFuel) * 100.0;
				lblFuelPercentage->Text = fuelPercentage.ToString("F1") + "%";    // Show 1 decimal place
				lblFuelPercentage->ForeColor = fuelBar->BackColor; // Match fuel bar color
				lblFuelPercentage->BringToFront();
			}
		}


		// Event handler for restart button click
		void OnRestartButtonClick(Object^ sender, EventArgs^ e) {
			restartButton->Visible = false;
			pnlScore->Visible = false;
			fuelBar->CurrentFuel = 0; // Reset fuel to 0%
			fuelBar->UpdateAppearance();
			previousFuel = 0;
			loadQuestion();
			UpdateFuelPercentage();
			lblFuelPercentage->BringToFront();


		}

#pragma endregion

	private: System::Void tmrQuestion_Tick(System::Object^ sender, System::EventArgs^ e) {
		lblQuestion->Visible = true;
		tmrQuestion->Enabled = false;
	}

	private: System::Void tmrOptions_Tick(System::Object^ sender, System::EventArgs^ e) {
		gbxOptions->Visible = true;
		tmrOptions->Enabled = false;
	}

	private: System::Void pbxQuestion_Click(System::Object^ sender, System::EventArgs^ e) {
		if (pnlRestart->Visible == false) {
			int selIndex = 4;
			RadioButton^ rb;
			for each (Control ^ ctrl in gbxOptions->Controls) {
				selIndex--;
				rb = dynamic_cast<RadioButton^>(ctrl);
				if (rb->Checked) {
					if (chapters[currLevel].getQuestionAt(currQuestion).getOptionAt(selIndex).isCorrectAns()) {

						System::Media::SoundPlayer^ wrongSound = gcnew System::Media::SoundPlayer("correctAnswer.wav");
						wrongSound->Play();
						// Level 1: Increase fuel for correct answers
						if (currLevel == 0) {
							++(*this->fuelBar);
							UpdateFuelPercentage();
						}

						PlayerScore++;
						lblLastScore->Text = "Final Score: " + PlayerScore.ToString() + "/" + TotalScore.ToString();
					}
					else {
						System::Media::SoundPlayer^ correctSound = gcnew System::Media::SoundPlayer("wrongAnswer.wav");
						correctSound->Play();
						// Level 1 & 2: Decrease fuel for wrong answers
						if (currLevel == 0 || currLevel == 1) {
							--(*this->fuelBar);
							UpdateFuelPercentage();
						}

						if (currLevel == 1) {
							oxyLevel.decreaseOxygenLevel(25);
							pnlOxygen->Width = oxyLevel.getOxygenLevel();
						}
					}

					if (oxyLevel.getOxygenLevel() <= 0) {
						// View restart menu
						lblGameState->Text = "GAME OVER\nOXYGEN DEPLETED!!";
						lblLastScore->Text = "Final Score: " + PlayerScore.ToString() + "/" + TotalScore.ToString();
						pnlRestart->Visible = true;


						gameOverSound->Play();
						break;
					}

					// If fuel reaches 0, show Restart Button
					if (fuelBar->CurrentFuel == 0 && currLevel == 1) {
						lblLastScore->Text = "Final Score: " + PlayerScore.ToString() + "/" + TotalScore.ToString();
						pnlRestart->Visible = true;
						this->lblGameState->Text = L"GAME OVER\nFUEL DEPLETED";


						gameOverSound->Play();
						break;
					}

					rb->Checked = false;
					// If this is the last question in the level, save fuel and load the next level
					if (!chapters[currLevel].hasNextQuestion()) {
						if (currLevel == 0 && fuelBar->CurrentFuel == 0) {
							lblGameState->Text = "GAME OVER!\nFUEL DEPLETED!!";
							lblLastScore->Text = "Final Score: " + correctCount.ToString() + "/" + TotalScore.ToString();
							pnlRestart->Visible = true;
							gameOverSound->Play();
							return;  // Stop further processing.
						}

						previousFuel = fuelBar->CurrentFuel; // Save current fuel for next level
						delete selectedOpt;

						gbxOptions->Visible = false;
						lblQuestion->Visible = false;
						tmrDecreTime->Enabled = false;
						
						questionCount++;
						int progress = static_cast<int>((static_cast<double>(questionCount) / totalQuestions) * 100);
						lblProgress->Text = "Progress: " + progress.ToString() + "%";

						pnlRestart->Visible = true;
						if (currLevel < 2) {
							lblGameState->Text = "Level Complete!";
							lblRestart->Text = "Next Level";
						}
						else {
							lblGameState->Text = "Game Complete!";
							lblRestart->Text = "Finish";
						}
						lblLastScore->Text = "Final Score: " + PlayerScore.ToString() + "/" + TotalScore.ToString();

					}
					else {
						loadQuestion(); // Load the next question
						selectedOpt = nullptr;
					}

					break;
				}
			}
		}
	}

	private: System::Void rdbOpt1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		selectedOpt = dynamic_cast<RadioButton^>(sender);
	}

	private: System::Void tmrDecreTime_Tick(System::Object^ sender, System::EventArgs^ e) {

		if (pnlRestart->Visible == false) {
			queTime--;

			if (queTime < 10) {
				lbltime->ForeColor = Color::Red;
				lbltime->Text = gcnew String("00:0" + queTime);
			}
			else {
				lbltime->ForeColor = Color::White;
				lbltime->Text = gcnew String("00:" + queTime);
			}

			if (queTime == 0) {
				tmrDecreTime->Enabled = false;
				if (selectedOpt != nullptr) {
					pbxQuestion_Click(sender, e);
				}
				else {
					// Replace code to display restart menu
					lblGameState->Text = "GAME OVER\nTIME DEPLETED!!";
					lblLastScore->Text = "Final Score: " + PlayerScore.ToString() + "/" + TotalScore.ToString();
					pnlRestart->Visible = true;
					gameOverSound->Play();
				}
			}
		}
	}

	private: System::Void QuestionForm_Load(System::Object^ sender, System::EventArgs^ e) {
		// Level 3: Hide the fuel bar
		if (currLevel == 2) {
			this->fuelBar->Visible = false;
			this->panel2->Visible = false;
			this->pnlOxygen->Visible = false;
			this->pnlOxyback->Visible = false;
			this->lblFuelPercentage->Visible = false;
		}
	}
	private: System::Void btnRestart_Click(System::Object^ sender, System::EventArgs^ e) {
		if (lblRestart->Text == "Restart") {
			PlayerScore = 0;
			lblFinalScore->Text = "Score: 0/"+TotalScore.ToString();
			pnlScore->Visible = false;

			oxyLevel.setOxygenLevel(208);
			previousFuel = 0;
			currLevel = -1;
		}

		this->Close();
		loadNextLevel();
	}

	private: System::Void pnlScore_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	private: System::Void lblGameState_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void pnlRestart_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	private: System::Void QuestionForm_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {

	}
private: System::Void QuestionForm_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {
	if (e->KeyCode == Keys::Enter)
	{
		pbxQuestion_Click(sender, e);
		e->SuppressKeyPress = true; // Optional: stops the 'ding' sound
	}
}

};
}