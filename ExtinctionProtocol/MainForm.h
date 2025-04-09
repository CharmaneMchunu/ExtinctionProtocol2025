#pragma once
#include "GameInfoForm.h"
#include <fstream>  // File handling

namespace ExtinctionProtocol {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO; // File handling in .NET

	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::PictureBox^ pictureBox1;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::Button^ buttonSignUp;
		System::Windows::Forms::Label^ labelUsername;
		System::Windows::Forms::TextBox^ textBoxUsername;
		System::Windows::Forms::Label^ labelPassword;
		System::Windows::Forms::TextBox^ textBoxPassword;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->buttonSignUp = (gcnew System::Windows::Forms::Button());
			this->labelUsername = (gcnew System::Windows::Forms::Label());
			this->textBoxUsername = (gcnew System::Windows::Forms::TextBox());
			this->labelPassword = (gcnew System::Windows::Forms::Label());
			this->textBoxPassword = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(100, 50);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(350, 400);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(200, 50);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Login";
			this->button1->Click += gcnew System::EventHandler(this, &MainForm::button1_Click);
			// 
			// buttonSignUp
			// 
			this->buttonSignUp->Location = System::Drawing::Point(350, 460);
			this->buttonSignUp->Name = L"buttonSignUp";
			this->buttonSignUp->Size = System::Drawing::Size(200, 50);
			this->buttonSignUp->TabIndex = 5;
			this->buttonSignUp->Text = L"Sign Up";
			this->buttonSignUp->Click += gcnew System::EventHandler(this, &MainForm::buttonSignUp_Click);
			// 
			// labelUsername
			// 
			this->labelUsername->Location = System::Drawing::Point(300, 300);
			this->labelUsername->Name = L"labelUsername";
			this->labelUsername->Size = System::Drawing::Size(100, 23);
			this->labelUsername->TabIndex = 0;
			this->labelUsername->Text = L"Username:";
			// 
			// textBoxUsername
			// 
			this->textBoxUsername->Location = System::Drawing::Point(400, 300);
			this->textBoxUsername->Name = L"textBoxUsername";
			this->textBoxUsername->Size = System::Drawing::Size(200, 20);
			this->textBoxUsername->TabIndex = 1;
			// 
			// labelPassword
			// 
			this->labelPassword->Location = System::Drawing::Point(300, 340);
			this->labelPassword->Name = L"labelPassword";
			this->labelPassword->Size = System::Drawing::Size(100, 23);
			this->labelPassword->TabIndex = 2;
			this->labelPassword->Text = L"Password:";
			// 
			// textBoxPassword
			// 
			this->textBoxPassword->Location = System::Drawing::Point(400, 340);
			this->textBoxPassword->Name = L"textBoxPassword";
			this->textBoxPassword->PasswordChar = '*';
			this->textBoxPassword->Size = System::Drawing::Size(200, 20);
			this->textBoxPassword->TabIndex = 3;
			// 
			// MainForm
			// 
			this->ClientSize = System::Drawing::Size(284, 261);
			this->Controls->Add(this->labelUsername);
			this->Controls->Add(this->textBoxUsername);
			this->Controls->Add(this->labelPassword);
			this->Controls->Add(this->textBoxPassword);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->buttonSignUp);
			this->Name = L"MainForm";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		// Function to check if user exists in file
		bool IsUserRegistered(String^ username, String^ password) {
			if (File::Exists("users.txt")) {
				StreamReader^ reader = gcnew StreamReader("users.txt");
				while (!reader->EndOfStream) {
					String^ line = reader->ReadLine();
					cli::array<String^>^ parts = line->Split(',');

					if (parts->Length == 2) { // Ensure the array has two elements
						if (parts[0]->Trim() == username && parts[1]->Trim() == password) {
							reader->Close();
							return true; // User found
						}
					}
				}
				reader->Close();
			}
			return false; // User not found
		}

		// Function to sign up a new user
		void SignUpUser(String^ username, String^ password) {
			StreamWriter^ writer = gcnew StreamWriter("users.txt", true); // Append mode
			writer->WriteLine(username + "," + password);
			writer->Close();
		}

		// Handle Login Button Click
		System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
			String^ username = textBoxUsername->Text;
			String^ password = textBoxPassword->Text;

			if (IsUserRegistered(username, password)) {
				MessageBox::Show("Welcome, " + username + "! Starting the quiz...");
				this->Hide();
				GameInfoForm^ secondForm = gcnew GameInfoForm();
				secondForm->Show();
			}
			else {
				MessageBox::Show("Invalid username or password. Please try again.");
			}
		}

		// Handle Sign-Up Button Click
		System::Void buttonSignUp_Click(System::Object^ sender, System::EventArgs^ e) {
			String^ username = textBoxUsername->Text;
			String^ password = textBoxPassword->Text;

			if (String::IsNullOrWhiteSpace(username) || String::IsNullOrWhiteSpace(password)) {
				MessageBox::Show("Please enter a valid username and password.");
				return;
			}

			SignUpUser(username, password);
			MessageBox::Show("Account created successfully! You can now log in.");
		}
	};
}

// Use of Vectors for efficiency and scalability(To make it easier to manage user data in memory).