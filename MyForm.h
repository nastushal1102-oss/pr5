#pragma once

namespace pr5 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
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
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::TabPage^ tabPage3;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::CheckBox^ checkBox3;
	private: System::Windows::Forms::CheckBox^ checkBox2;
	private: System::Windows::Forms::CheckBox^ checkBox1;
	private: System::Windows::Forms::RichTextBox^ richTextBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label2;

	protected:










	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->checkBox3 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->tabPage3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(882, 468);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->button9);
			this->tabPage1->Controls->Add(this->button8);
			this->tabPage1->Controls->Add(this->button7);
			this->tabPage1->Controls->Add(this->listBox2);
			this->tabPage1->Controls->Add(this->textBox3);
			this->tabPage1->Controls->Add(this->label2);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(874, 439);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Завдання 3";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(325, 346);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(252, 58);
			this->button9->TabIndex = 5;
			this->button9->Text = L"Очистити";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(536, 219);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(159, 66);
			this->button8->TabIndex = 4;
			this->button8->Text = L"Видалити елементи стеку";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(536, 128);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(159, 71);
			this->button7->TabIndex = 3;
			this->button7->Text = L"Додати елементи стеку";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// listBox2
			// 
			this->listBox2->FormattingEnabled = true;
			this->listBox2->ItemHeight = 16;
			this->listBox2->Location = System::Drawing::Point(130, 102);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(248, 196);
			this->listBox2->TabIndex = 2;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(288, 44);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(160, 22);
			this->textBox3->TabIndex = 1;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(138, 50);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(144, 16);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Введіть розмір стеку";
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->button6);
			this->tabPage2->Controls->Add(this->button5);
			this->tabPage2->Controls->Add(this->button4);
			this->tabPage2->Controls->Add(this->listBox1);
			this->tabPage2->Controls->Add(this->textBox2);
			this->tabPage2->Controls->Add(this->label1);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(874, 439);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Завдання 2";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(365, 363);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(165, 50);
			this->button6->TabIndex = 6;
			this->button6->Text = L"Очистити";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(522, 230);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(181, 85);
			this->button5->TabIndex = 5;
			this->button5->Text = L"Видалити елементи стеку";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(522, 109);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(181, 92);
			this->button4->TabIndex = 4;
			this->button4->Text = L"Додати значення стеку";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(109, 88);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(258, 228);
			this->listBox1->TabIndex = 3;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(286, 40);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(144, 22);
			this->textBox2->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(136, 43);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(144, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть розмір стеку";
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->button3);
			this->tabPage3->Controls->Add(this->textBox1);
			this->tabPage3->Controls->Add(this->button2);
			this->tabPage3->Controls->Add(this->dataGridView1);
			this->tabPage3->Controls->Add(this->checkBox3);
			this->tabPage3->Controls->Add(this->checkBox2);
			this->tabPage3->Controls->Add(this->checkBox1);
			this->tabPage3->Controls->Add(this->richTextBox2);
			this->tabPage3->Controls->Add(this->button1);
			this->tabPage3->Controls->Add(this->richTextBox1);
			this->tabPage3->Location = System::Drawing::Point(4, 25);
			this->tabPage3->Name = L"tabPage3";
			this->tabPage3->Padding = System::Windows::Forms::Padding(3);
			this->tabPage3->Size = System::Drawing::Size(874, 439);
			this->tabPage3->TabIndex = 2;
			this->tabPage3->Text = L"Завдання 1";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button3->Location = System::Drawing::Point(558, 352);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(144, 47);
			this->button3->TabIndex = 9;
			this->button3->Text = L"Очистити стек";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(604, 249);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(155, 22);
			this->textBox1->TabIndex = 8;
			// 
			// button2
			// 
			this->button2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(475, 234);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(123, 53);
			this->button2->TabIndex = 7;
			this->button2->Text = L"Додати нові значення";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(465, 191);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(312, 136);
			this->dataGridView1->TabIndex = 6;
			// 
			// checkBox3
			// 
			this->checkBox3->AutoSize = true;
			this->checkBox3->Location = System::Drawing::Point(489, 145);
			this->checkBox3->Name = L"checkBox3";
			this->checkBox3->Size = System::Drawing::Size(53, 20);
			this->checkBox3->TabIndex = 5;
			this->checkBox3->Text = L"pop";
			this->checkBox3->UseVisualStyleBackColor = true;
			this->checkBox3->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox3_CheckedChanged);
			// 
			// checkBox2
			// 
			this->checkBox2->AutoSize = true;
			this->checkBox2->Location = System::Drawing::Point(489, 119);
			this->checkBox2->Name = L"checkBox2";
			this->checkBox2->Size = System::Drawing::Size(203, 20);
			this->checkBox2->TabIndex = 4;
			this->checkBox2->Text = L"Кількість елементів в стеці";
			this->checkBox2->UseVisualStyleBackColor = true;
			this->checkBox2->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox2_CheckedChanged);
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Location = System::Drawing::Point(489, 93);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(178, 20);
			this->checkBox1->TabIndex = 3;
			this->checkBox1->Text = L"Верхній елемент стеку";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBox1_CheckedChanged);
			// 
			// richTextBox2
			// 
			this->richTextBox2->Location = System::Drawing::Point(100, 191);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(263, 110);
			this->richTextBox2->TabIndex = 2;
			this->richTextBox2->Text = L"";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(157, 352);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(132, 48);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Вивести стек";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(100, 33);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(263, 143);
			this->richTextBox1->TabIndex = 0;
			this->richTextBox1->Text = L"";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 468);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->tabPage3->ResumeLayout(false);
			this->tabPage3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
		System::Collections::Generic::Stack<int> numbersStack;
		System::Collections::Generic::Stack<int> myStack1;
		System::Collections::Generic::Stack<String^>^ strStack = gcnew System::Collections::Generic::Stack<String^>();
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	richTextBox1->Clear();

	// 1. Створити і заповнити стек (10, 20, 30)
	System::Collections::Generic::Stack<int> numbersStack;
	numbersStack.Push(10);
	numbersStack.Push(20);
	numbersStack.Push(30);

	for each (int x in numbersStack) {
		richTextBox1->AppendText(x.ToString() + " ");
	}
	richTextBox1->AppendText(Environment::NewLine);

	// 2. Додати ще значення (40, 50, 60, 70, 80)
	numbersStack.Push(40);
	numbersStack.Push(50);
	numbersStack.Push(60);
	numbersStack.Push(70);
	numbersStack.Push(80);

	for each (int x in numbersStack) {
		richTextBox1->AppendText(x.ToString() + " ");
	}
	richTextBox1->AppendText(Environment::NewLine);

	// 3–7. Count, Peek, Pop, Count після Pop, Clear
	richTextBox2->Clear();
	richTextBox2->AppendText("Кількість: " + numbersStack.Count.ToString() + Environment::NewLine);
	richTextBox2->AppendText("Верхній елемент (Peek): " + numbersStack.Peek().ToString() + Environment::NewLine);

	int topElement = numbersStack.Pop();
	richTextBox2->AppendText("Видалений елемент (Pop): " + topElement.ToString() + Environment::NewLine);
	richTextBox2->AppendText("Кількість після Pop: " + numbersStack.Count.ToString() + Environment::NewLine);

	numbersStack.Clear();
	richTextBox2->AppendText("Кількість після Clear: " + numbersStack.Count.ToString() + Environment::NewLine);
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (String::IsNullOrWhiteSpace(textBox1->Text)) {
		MessageBox::Show("Введіть число в поле!", "Увага");
		return;
	}

	int val = System::Convert::ToInt32(textBox1->Text->Trim());
	numbersStack.Push(val);
	textBox1->Clear();

	richTextBox1->Clear();
	for each (int x in numbersStack) {
		richTextBox1->AppendText(x.ToString() + Environment::NewLine);
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	numbersStack.Clear();
	richTextBox1->Clear();
	richTextBox2->Clear();
}
private: System::Void checkBox1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBox1->Checked && numbersStack.Count > 0) {
		richTextBox2->AppendText("Peek: " + numbersStack.Peek().ToString() + Environment::NewLine);
	}
}
private: System::Void checkBox2_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBox2->Checked) {
		richTextBox2->AppendText("Count: " + numbersStack.Count.ToString() + Environment::NewLine);
	}
}
private: System::Void checkBox3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBox3->Checked && numbersStack.Count > 0) {
		int topElement = numbersStack.Pop();
		richTextBox2->AppendText("Pop: " + topElement.ToString() + Environment::NewLine);
		checkBox3->Checked = false;
	}
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	listBox1->Items->Clear();
	myStack1.Clear();

	int n = 6; // розмір стека за замовчуванням
	if (!String::IsNullOrWhiteSpace(textBox2->Text)) {
		n = System::Convert::ToInt32(textBox2->Text->Trim());
	}

	// Приклад значень (повторюємо або добираємо до розміру n)
	array<int>^ sample = gcnew array<int>{ 8, 12, 15, 18, 22, 14 };
	for (int i = 0; i < n; ++i) {
		int val = sample[i % sample->Length];
		myStack1.Push(val);
	}

	listBox1->Items->Add("Стек (від вершини до дна):");
	for each (int x in myStack1) {
		listBox1->Items->Add(x.ToString());
	}

	int sum = 0;
	int countEven = 0;
	for each (int x in myStack1) {
		if (x % 2 == 0 && x >= 10 && x <= 20) {
			sum += x;
			countEven++;
		}
	}

	if (countEven > 0) {
		double avg = (double)sum / countEven;
		listBox1->Items->Add("Середнє парних [10; 20]: " + avg.ToString("F2"));
	}
	else {
		listBox1->Items->Add("Парних чисел у [10; 20] немає.");
	}
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	while (myStack1.Count > 0) {
		myStack1.Pop();
	}
	listBox1->Items->Clear();
	listBox1->Items->Add("Усі елементи видалено зі стека.");
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	myStack1.Clear();
	listBox1->Items->Clear();
}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	listBox2->Items->Clear();
	strStack->Clear();

	int n = 3;
	if (!String::IsNullOrWhiteSpace(textBox3->Text)) {
		n = System::Convert::ToInt32(textBox3->Text->Trim());
	}

	array<String^>^ sampleWords = gcnew array<String^>{ "apple", "banana", "cherry", "orange", "lemon" };
	for (int i = 0; i < n; ++i) {
		strStack->Push(sampleWords[i % sampleWords->Length]);
	}

	int totalChars = 0;
	listBox2->Items->Add("Рядки у стеку:");
	for each (String ^ s in strStack) {
		listBox2->Items->Add(s + " (" + s->Length.ToString() + " симв.)");
		totalChars += s->Length;
	}

	listBox2->Items->Add("Загальна кількість символів: " + totalChars.ToString());
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	while (strStack->Count > 0) {
		strStack->Pop();
	}
	listBox2->Items->Clear();
	listBox2->Items->Add("Усі рядки видалено зі стека.");
}
private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
	listBox2->Items->Clear();
	strStack->Clear();
}
};
}
