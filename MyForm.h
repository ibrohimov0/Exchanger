#pragma once

namespace Exchanger {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
			ToTextBox->Text = "kiriting";
			ToTextBox->ForeColor = System::Drawing::Color::BlueViolet;
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ From;
	private: System::Windows::Forms::Label^ To;

	private: System::Windows::Forms::TextBox^ ToTextBox;
	private: System::Windows::Forms::TextBox^ FromTextBox;
	private: System::Windows::Forms::ComboBox^ FromComboBox;


	protected:

	protected:

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->From = (gcnew System::Windows::Forms::Label());
			this->To = (gcnew System::Windows::Forms::Label());
			this->ToTextBox = (gcnew System::Windows::Forms::TextBox());
			this->FromTextBox = (gcnew System::Windows::Forms::TextBox());
			this->FromComboBox = (gcnew System::Windows::Forms::ComboBox());
			this->SuspendLayout();
			// 
			// From
			// 
			this->From->AutoSize = true;
			this->From->Font = (gcnew System::Drawing::Font(L"Segoe UI", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->From->ForeColor = System::Drawing::Color::WhiteSmoke;
			this->From->Location = System::Drawing::Point(12, 9);
			this->From->Name = L"From";
			this->From->Size = System::Drawing::Size(158, 65);
			this->From->TabIndex = 0;
			this->From->Text = L"From:";
			this->From->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// To
			// 
			this->To->AutoSize = true;
			this->To->Font = (gcnew System::Drawing::Font(L"Segoe UI", 36, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->To->ForeColor = System::Drawing::Color::WhiteSmoke;
			this->To->Location = System::Drawing::Point(12, 83);
			this->To->Name = L"To";
			this->To->Size = System::Drawing::Size(94, 65);
			this->To->TabIndex = 1;
			this->To->Text = L"To:";
			// 
			// ToTextBox
			// 
			this->ToTextBox->BackColor = System::Drawing::Color::SlateBlue;
			this->ToTextBox->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->ToTextBox->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ToTextBox->ForeColor = System::Drawing::Color::WhiteSmoke;
			this->ToTextBox->Location = System::Drawing::Point(186, 95);
			this->ToTextBox->Name = L"ToTextBox";
			this->ToTextBox->Size = System::Drawing::Size(223, 54);
			this->ToTextBox->TabIndex = 3;
			this->ToTextBox->Tag = L"Kiriting:";
			this->ToTextBox->Enter += gcnew System::EventHandler(this, &MyForm::ToTextBox_Enter);
			this->ToTextBox->Leave += gcnew System::EventHandler(this, &MyForm::ToTextBox_Leave);
			// 
			// FromTextBox
			// 
			this->FromTextBox->BackColor = System::Drawing::Color::SlateBlue;
			this->FromTextBox->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->FromTextBox->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->FromTextBox->ForeColor = System::Drawing::Color::WhiteSmoke;
			this->FromTextBox->Location = System::Drawing::Point(186, 12);
			this->FromTextBox->Name = L"FromTextBox";
			this->FromTextBox->ReadOnly = true;
			this->FromTextBox->Size = System::Drawing::Size(223, 54);
			this->FromTextBox->TabIndex = 4;
			this->FromTextBox->Tag = L"Kiriting:";
			// 
			// FromComboBox
			// 
			this->FromComboBox->BackColor = System::Drawing::Color::MediumSlateBlue;
			this->FromComboBox->Cursor = System::Windows::Forms::Cursors::Hand;
			this->FromComboBox->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->FromComboBox->ForeColor = System::Drawing::Color::WhiteSmoke;
			this->FromComboBox->FormattingEnabled = true;
			this->FromComboBox->Location = System::Drawing::Point(429, 17);
			this->FromComboBox->Name = L"FromComboBox";
			this->FromComboBox->Size = System::Drawing::Size(88, 48);
			this->FromComboBox->TabIndex = 5;
			this->FromComboBox->Text = L"USD";
			this->FromComboBox->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox1_SelectedIndexChanged);
			this->FromComboBox->SelectedValueChanged += gcnew System::EventHandler(this, &MyForm::FromComboBox_SelectedValueChanged);
			// 
			// MyForm
			// 
			this->AllowDrop = true;
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::DarkSlateBlue;
			this->ClientSize = System::Drawing::Size(889, 552);
			this->Controls->Add(this->FromComboBox);
			this->Controls->Add(this->FromTextBox);
			this->Controls->Add(this->ToTextBox);
			this->Controls->Add(this->To);
			this->Controls->Add(this->From);
			this->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->HelpButton = true;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"MyForm";
			this->Text = L"Exhanger App";
			this->TransparencyKey = System::Drawing::Color::White;
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void FromTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void ToTextBox_Enter(System::Object^ sender, System::EventArgs^ e) {
	if (ToTextBox->Text == "kiriting") {
		ToTextBox->Text = "";
		ToTextBox->ForeColor = System::Drawing::Color::WhiteSmoke;
	}
}
private: System::Void ToTextBox_Leave(System::Object^ sender, System::EventArgs^ e) {
	if (ToTextBox->Text == "") {
		ToTextBox->Text = "kiriting";
		ToTextBox->ForeColor = System::Drawing::Color::Black;
	}
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void FromComboBox_SelectedValueChanged(System::Object^ sender, System::EventArgs^ e) {

}
};
}
