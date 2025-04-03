#pragma once
#include "GameInfo.h"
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

			// Username Label
			this->labelUsername->Text = "Username:";
			this->labelUsername->Location = System::Drawing::Point(300, 300);
			this->Controls->Add(labelUsername);

			// Username TextBox
			this->textBoxUsername->Location = System::Drawing::Point(400, 300);
			this->textBoxUsername->Width = 200;
			this->Controls->Add(textBoxUsername);

			// Password Label
			this->labelPassword->Text = "Password:";
			this->labelPassword->Location = System::Drawing::Point(300, 340);
			this->Controls->Add(labelPassword);

			// Password TextBox
			this->textBoxPassword->Location = System::Drawing::Point(400, 340);
			this->textBoxPassword->Width = 200;
			this->textBoxPassword->PasswordChar = '*';
			this->Controls->Add(textBoxPassword);

			// Login Button
			this->button1->Text = "Login";
			this->button1->Location = System::Drawing::Point(350, 400);
			this->button1->Size = System::Drawing::Size(200, 50);
			this->button1->Click += gcnew System::EventHandler(this, &MainForm::button1_Click);
			this->Controls->Add(button1);

			// Sign-Up Button
			this->buttonSignUp->Text = "Sign Up";
			this->buttonSignUp->Location = System::Drawing::Point(350, 460);
			this->buttonSignUp->Size = System::Drawing::Size(200, 50);
			this->buttonSignUp->Click += gcnew System::EventHandler(this, &MainForm::buttonSignUp_Click);
			this->Controls->Add(buttonSignUp);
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
				GameInfo^ secondForm = gcnew GameInfo();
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