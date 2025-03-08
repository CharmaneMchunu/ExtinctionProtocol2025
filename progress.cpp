#pragma once
#include "Question.h"


namespace TheBar {
    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class Form1 : public System::Windows::Forms::Form
    {
    public:
        Form1()
        {
            InitializeComponent();
        }

    protected:
        ~Form1()
        {
            if (components)
                delete components;
        }

    private:
        System::Windows::Forms::ProgressBar^ progressBar1;
        System::Windows::Forms::Button^ button1;
        System::Windows::Forms::Label^ label1;
        System::ComponentModel::Container^ components;

        void InitializeComponent(void)
        {
            this->progressBar1 = gcnew System::Windows::Forms::ProgressBar();
            this->button1 = gcnew System::Windows::Forms::Button();
            this->label1 = gcnew System::Windows::Forms::Label();

            this->SuspendLayout();

            // Progress Bar
            this->progressBar1->Location = System::Drawing::Point(30, 30);
            this->progressBar1->Size = System::Drawing::Size(150, 20);
            this->progressBar1->Minimum = 0;
            this->progressBar1->Maximum = 100;
            this->progressBar1->Value = 0;

            // Button
            this->button1->Text = L"Next Question";
            this->button1->Location = System::Drawing::Point(30, 70);
            this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);


            //label for the percentage 
            this->label1->Text = L"0%";//start at 0 percent
            this->label1->Location = System::Drawing::Point(100, 30);
            this->label1->Size = System::Drawing::Size(40, 20);//small label


            // Add controls to Form
            this->Controls->Add(this->progressBar1);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->label1);

            this->ResumeLayout(false);
        }

        void button1_Click(System::Object^ sender, System::EventArgs^ e)
        {
            if (progressBar1->Value < progressBar1->Maximum)
            {
                progressBar1->Value += 12.5; // Increase progress
                label1->Text = progressBar1->Value.ToString() + L"%"; // Update label
            }


        }
    };
}