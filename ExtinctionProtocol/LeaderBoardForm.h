#pragma once

namespace ExtinctionProtocol {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for LeaderBoardForm
	/// </summary>
	public ref class LeaderBoardForm : public System::Windows::Forms::Form
	{
	public:
		LeaderBoardForm(void)
		{
			InitializeComponent();
			LoadBoard();
		}
	public:
		// Load existing entries from file into the grid
		void LoadBoard()
		{
			if (System::IO::File::Exists("leaderboard.txt"))
			{
				for each (String ^ line in System::IO::File::ReadAllLines("leaderboard.txt"))
				{
					auto parts = line->Split(',');
					if (parts->Length == 2)
						dgvLeaderboard->Rows->Add(parts[0], parts[1]);
				}
			}
		}

		// Add a new entry (username + score) both to the grid and to the file
		void AddEntry(String^ username, int score)
		{
			// add to UI
			dgvLeaderboard->Rows->Add(username, score.ToString());
			// persist
			auto entry = username + "," + score.ToString() + Environment::NewLine;
			System::IO::File::AppendAllText("leaderboard.txt", entry);
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~LeaderBoardForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dgvLeaderboard;
	protected:

	protected:
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Score;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colUserame;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colScore;

	protected:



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
			this->dgvLeaderboard = (gcnew System::Windows::Forms::DataGridView());
			this->colUserame = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colScore = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvLeaderboard))->BeginInit();
			this->SuspendLayout();
			// 
			// dgvLeaderboard
			// 
			this->dgvLeaderboard->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvLeaderboard->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) {
				this->colUserame,
					this->colScore
			});
			this->dgvLeaderboard->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvLeaderboard->Location = System::Drawing::Point(0, 0);
			this->dgvLeaderboard->Name = L"dgvLeaderboard";
			this->dgvLeaderboard->RowHeadersWidth = 62;
			this->dgvLeaderboard->RowTemplate->Height = 28;
			this->dgvLeaderboard->Size = System::Drawing::Size(1307, 701);
			this->dgvLeaderboard->TabIndex = 0;
			this->dgvLeaderboard->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &LeaderBoardForm::dataGridView1_CellContentClick);
			// 
			// colUserame
			// 
			this->colUserame->HeaderText = L"Username";
			this->colUserame->MinimumWidth = 8;
			this->colUserame->Name = L"colUserame";
			this->colUserame->ReadOnly = true;
			this->colUserame->Width = 150;
			// 
			// colScore
			// 
			this->colScore->HeaderText = L"Score";
			this->colScore->MinimumWidth = 8;
			this->colScore->Name = L"colScore";
			this->colScore->ReadOnly = true;
			this->colScore->Width = 150;
			// 
			// LeaderBoardForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1307, 701);
			this->Controls->Add(this->dgvLeaderboard);
			this->Name = L"LeaderBoardForm";
			this->Text = L"LeaderBoardForm";
			this->Load += gcnew System::EventHandler(this, &LeaderBoardForm::LeaderBoardForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvLeaderboard))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void LeaderBoardForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	};
}
