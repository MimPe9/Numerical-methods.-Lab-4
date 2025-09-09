#pragma once
#include "Library.h"	

namespace Лабораторная4Сплайны {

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
	private: int n, choice;
	private: double l, r, mu1, mu2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::TabControl^ tabControl1;
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::DataGridView^ dataGridView1;







	private: System::Windows::Forms::TabPage^ tabPage3;
	private: System::Windows::Forms::DataGridView^ dataGridView2;








	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::TextBox^ textBox12;
	private: System::Windows::Forms::TextBox^ textBox13;
	private: System::Windows::Forms::Label^ label21;
	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::TextBox^ textBox10;
	private: System::Windows::Forms::TextBox^ textBox11;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::TextBox^ textBox8;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column8;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column9;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column10;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column11;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column12;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column13;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column14;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column15;
	private: System::Windows::Forms::TabPage^ tabPage4;
	private: System::Windows::Forms::DataGridView^ dataGridView3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column16;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column17;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column18;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column19;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column20;











































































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
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::Series^ series4 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->textBox12 = (gcnew System::Windows::Forms::TextBox());
			this->textBox13 = (gcnew System::Windows::Forms::TextBox());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->textBox11 = (gcnew System::Windows::Forms::TextBox());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
			this->Column8 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column9 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column10 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column11 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column12 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column13 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column14 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column15 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->tabPage4 = (gcnew System::Windows::Forms::TabPage());
			this->dataGridView3 = (gcnew System::Windows::Forms::DataGridView());
			this->Column16 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column17 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column18 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column19 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column20 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->groupBox1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->tabPage3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
			this->tabPage4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(35, 365);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(343, 51);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Вычислить";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// chart1
			// 
			chartArea2->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea2);
			legend2->Docking = System::Windows::Forms::DataVisualization::Charting::Docking::Bottom;
			legend2->Name = L"Legend1";
			this->chart1->Legends->Add(legend2);
			this->chart1->Location = System::Drawing::Point(988, 37);
			this->chart1->Name = L"chart1";
			series3->BorderWidth = 2;
			series3->ChartArea = L"ChartArea1";
			series3->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series3->Color = System::Drawing::Color::Red;
			series3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			series3->Legend = L"Legend1";
			series3->Name = L"S(x)";
			series4->ChartArea = L"ChartArea1";
			series4->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series4->Color = System::Drawing::Color::Blue;
			series4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			series4->Legend = L"Legend1";
			series4->Name = L"F(x)";
			this->chart1->Series->Add(series3);
			this->chart1->Series->Add(series4);
			this->chart1->Size = System::Drawing::Size(781, 763);
			this->chart1->TabIndex = 1;
			this->chart1->Text = L"chart1";
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Controls->Add(this->tabPage4);
			this->tabControl1->Location = System::Drawing::Point(12, 12);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(1998, 937);
			this->tabControl1->TabIndex = 2;
			// 
			// tabPage1
			// 
			this->tabPage1->BackColor = System::Drawing::Color::White;
			this->tabPage1->Controls->Add(this->groupBox1);
			this->tabPage1->Controls->Add(this->textBox1);
			this->tabPage1->Controls->Add(this->label2);
			this->tabPage1->Controls->Add(this->textBox5);
			this->tabPage1->Controls->Add(this->label11);
			this->tabPage1->Controls->Add(this->label12);
			this->tabPage1->Controls->Add(this->textBox6);
			this->tabPage1->Controls->Add(this->label13);
			this->tabPage1->Controls->Add(this->label14);
			this->tabPage1->Controls->Add(this->textBox4);
			this->tabPage1->Controls->Add(this->label10);
			this->tabPage1->Controls->Add(this->label9);
			this->tabPage1->Controls->Add(this->textBox3);
			this->tabPage1->Controls->Add(this->label8);
			this->tabPage1->Controls->Add(this->label7);
			this->tabPage1->Controls->Add(this->label6);
			this->tabPage1->Controls->Add(this->label1);
			this->tabPage1->Controls->Add(this->comboBox1);
			this->tabPage1->Controls->Add(this->button1);
			this->tabPage1->Controls->Add(this->chart1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(1990, 908);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Задача";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label20);
			this->groupBox1->Controls->Add(this->textBox12);
			this->groupBox1->Controls->Add(this->textBox13);
			this->groupBox1->Controls->Add(this->label21);
			this->groupBox1->Controls->Add(this->label22);
			this->groupBox1->Controls->Add(this->label17);
			this->groupBox1->Controls->Add(this->textBox10);
			this->groupBox1->Controls->Add(this->textBox11);
			this->groupBox1->Controls->Add(this->label18);
			this->groupBox1->Controls->Add(this->label19);
			this->groupBox1->Controls->Add(this->label16);
			this->groupBox1->Controls->Add(this->textBox9);
			this->groupBox1->Controls->Add(this->textBox8);
			this->groupBox1->Controls->Add(this->textBox7);
			this->groupBox1->Controls->Add(this->textBox2);
			this->groupBox1->Controls->Add(this->label15);
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox1->Location = System::Drawing::Point(35, 447);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(717, 401);
			this->groupBox1->TabIndex = 26;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Справка";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label20->Location = System::Drawing::Point(422, 336);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(82, 22);
			this->label20->TabIndex = 43;
			this->label20->Text = L"при х =  ";
			// 
			// textBox12
			// 
			this->textBox12->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox12->Location = System::Drawing::Point(510, 333);
			this->textBox12->Name = L"textBox12";
			this->textBox12->Size = System::Drawing::Size(172, 30);
			this->textBox12->TabIndex = 42;
			// 
			// textBox13
			// 
			this->textBox13->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox13->Location = System::Drawing::Point(221, 333);
			this->textBox13->Name = L"textBox13";
			this->textBox13->Size = System::Drawing::Size(180, 30);
			this->textBox13->TabIndex = 41;
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label21->Location = System::Drawing::Point(19, 336);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(192, 22);
			this->label21->TabIndex = 40;
			this->label21->Text = L"max|F\'\'(Xj) - S\'\'(Xj)| = ";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label22->Location = System::Drawing::Point(19, 301);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(493, 22);
			this->label22->TabIndex = 39;
			this->label22->Text = L"Погрешность второй производной на контрольной сетке";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label17->Location = System::Drawing::Point(422, 251);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(82, 22);
			this->label17->TabIndex = 38;
			this->label17->Text = L"при х =  ";
			// 
			// textBox10
			// 
			this->textBox10->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox10->Location = System::Drawing::Point(510, 248);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(172, 30);
			this->textBox10->TabIndex = 37;
			// 
			// textBox11
			// 
			this->textBox11->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox11->Location = System::Drawing::Point(221, 248);
			this->textBox11->Name = L"textBox11";
			this->textBox11->Size = System::Drawing::Size(180, 30);
			this->textBox11->TabIndex = 36;
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label18->Location = System::Drawing::Point(19, 251);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(184, 22);
			this->label18->TabIndex = 35;
			this->label18->Text = L"max|F\'(Xj) - S\'(Xj)| = ";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label19->Location = System::Drawing::Point(19, 216);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(429, 22);
			this->label19->TabIndex = 34;
			this->label19->Text = L"Погрешность производной на контрольной сетке";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label16->Location = System::Drawing::Point(422, 165);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(82, 22);
			this->label16->TabIndex = 33;
			this->label16->Text = L"при х =  ";
			// 
			// textBox9
			// 
			this->textBox9->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox9->Location = System::Drawing::Point(510, 162);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(172, 30);
			this->textBox9->TabIndex = 32;
			// 
			// textBox8
			// 
			this->textBox8->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox8->Location = System::Drawing::Point(221, 162);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(180, 30);
			this->textBox8->TabIndex = 31;
			// 
			// textBox7
			// 
			this->textBox7->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox7->Location = System::Drawing::Point(208, 83);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(100, 30);
			this->textBox7->TabIndex = 30;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(208, 41);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 30);
			this->textBox2->TabIndex = 29;
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label15->Location = System::Drawing::Point(19, 165);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(176, 22);
			this->label15->TabIndex = 28;
			this->label15->Text = L"max|F(Xj) - S(Xj)| = ";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(19, 130);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(389, 22);
			this->label5->TabIndex = 27;
			this->label5->Text = L"Погрешность сплайна на контрольной сетке";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(19, 86);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(181, 22);
			this->label4->TabIndex = 26;
			this->label4->Text = L"Сетка сплайна: N = ";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(19, 44);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(176, 22);
			this->label3->TabIndex = 25;
			this->label3->Text = L"Сетка сплайна: n = ";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(35, 301);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(211, 34);
			this->textBox1->TabIndex = 24;
			this->textBox1->Text = L"1000";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(30, 272);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(74, 26);
			this->label2->TabIndex = 23;
			this->label2->Text = L"Сетка:";
			// 
			// textBox5
			// 
			this->textBox5->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox5->Location = System::Drawing::Point(202, 200);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(44, 34);
			this->textBox5->TabIndex = 22;
			this->textBox5->Text = L"0";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label11->Location = System::Drawing::Point(171, 203);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(25, 26);
			this->label11->TabIndex = 21;
			this->label11->Text = L"=";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label12->Location = System::Drawing::Point(145, 203);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(20, 26);
			this->label12->TabIndex = 20;
			this->label12->Text = L")";
			// 
			// textBox6
			// 
			this->textBox6->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox6->Location = System::Drawing::Point(95, 200);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(44, 34);
			this->textBox6->TabIndex = 19;
			this->textBox6->Text = L"1";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label13->Location = System::Drawing::Point(69, 203);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(20, 26);
			this->label13->TabIndex = 18;
			this->label13->Text = L"(";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label14->Location = System::Drawing::Point(30, 203);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(33, 26);
			this->label14->TabIndex = 17;
			this->label14->Text = L"S\'\'";
			// 
			// textBox4
			// 
			this->textBox4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox4->Location = System::Drawing::Point(202, 151);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(44, 34);
			this->textBox4->TabIndex = 16;
			this->textBox4->Text = L"0";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(171, 154);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(25, 26);
			this->label10->TabIndex = 15;
			this->label10->Text = L"=";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(145, 154);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(20, 26);
			this->label9->TabIndex = 14;
			this->label9->Text = L")";
			// 
			// textBox3
			// 
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox3->Location = System::Drawing::Point(95, 151);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(44, 34);
			this->textBox3->TabIndex = 13;
			this->textBox3->Text = L"-1";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(69, 154);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(20, 26);
			this->label8->TabIndex = 12;
			this->label8->Text = L"(";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(30, 154);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(33, 26);
			this->label7->TabIndex = 11;
			this->label7->Text = L"S\'\'";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(30, 115);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(209, 26);
			this->label6->TabIndex = 10;
			this->label6->Text = L"Граничные условия:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(30, 21);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(83, 26);
			this->label1->TabIndex = 3;
			this->label1->Text = L"Задача:";
			// 
			// comboBox1
			// 
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Тестовая", L"Основная 1", L"Основная 2" });
			this->comboBox1->Location = System::Drawing::Point(35, 50);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(181, 34);
			this->comboBox1->TabIndex = 2;
			this->comboBox1->Text = L"Тестовая";
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->dataGridView1);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(1990, 908);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Таблица 1";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7
			});
			this->dataGridView1->Location = System::Drawing::Point(6, 6);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1964, 896);
			this->dataGridView1->TabIndex = 0;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"i";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 160;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Xi-1";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 210;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Xi";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 210;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"ai";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 210;
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"bi";
			this->Column5->MinimumWidth = 6;
			this->Column5->Name = L"Column5";
			this->Column5->Width = 210;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"ci";
			this->Column6->MinimumWidth = 6;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 210;
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"di";
			this->Column7->MinimumWidth = 6;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 210;
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->dataGridView2);
			this->tabPage3->Location = System::Drawing::Point(4, 25);
			this->tabPage3->Name = L"tabPage3";
			this->tabPage3->Size = System::Drawing::Size(1990, 908);
			this->tabPage3->TabIndex = 2;
			this->tabPage3->Text = L"Таблица 2";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// dataGridView2
			// 
			this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView2->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(8) {
				this->Column8,
					this->Column9, this->Column10, this->Column11, this->Column12, this->Column13, this->Column14, this->Column15
			});
			this->dataGridView2->Location = System::Drawing::Point(3, 3);
			this->dataGridView2->Name = L"dataGridView2";
			this->dataGridView2->RowHeadersWidth = 51;
			this->dataGridView2->RowTemplate->Height = 24;
			this->dataGridView2->Size = System::Drawing::Size(1972, 902);
			this->dataGridView2->TabIndex = 0;
			// 
			// Column8
			// 
			this->Column8->HeaderText = L"j";
			this->Column8->MinimumWidth = 6;
			this->Column8->Name = L"Column8";
			this->Column8->Width = 135;
			// 
			// Column9
			// 
			this->Column9->HeaderText = L"Xj";
			this->Column9->MinimumWidth = 6;
			this->Column9->Name = L"Column9";
			this->Column9->Width = 185;
			// 
			// Column10
			// 
			this->Column10->HeaderText = L"F(Xj)";
			this->Column10->MinimumWidth = 6;
			this->Column10->Name = L"Column10";
			this->Column10->Width = 185;
			// 
			// Column11
			// 
			this->Column11->HeaderText = L"S(Xj)";
			this->Column11->MinimumWidth = 6;
			this->Column11->Name = L"Column11";
			this->Column11->Width = 185;
			// 
			// Column12
			// 
			this->Column12->HeaderText = L"F(Xj) - S(Xj)";
			this->Column12->MinimumWidth = 6;
			this->Column12->Name = L"Column12";
			this->Column12->Width = 185;
			// 
			// Column13
			// 
			this->Column13->HeaderText = L"F\'(Xj)";
			this->Column13->MinimumWidth = 6;
			this->Column13->Name = L"Column13";
			this->Column13->Width = 185;
			// 
			// Column14
			// 
			this->Column14->HeaderText = L"S\'(Xj)";
			this->Column14->MinimumWidth = 6;
			this->Column14->Name = L"Column14";
			this->Column14->Width = 185;
			// 
			// Column15
			// 
			this->Column15->HeaderText = L"F\'(Xj) - S\'(Xj)";
			this->Column15->MinimumWidth = 6;
			this->Column15->Name = L"Column15";
			this->Column15->Width = 185;
			// 
			// tabPage4
			// 
			this->tabPage4->Controls->Add(this->dataGridView3);
			this->tabPage4->Location = System::Drawing::Point(4, 25);
			this->tabPage4->Name = L"tabPage4";
			this->tabPage4->Size = System::Drawing::Size(1990, 908);
			this->tabPage4->TabIndex = 3;
			this->tabPage4->Text = L"Таблица 3";
			this->tabPage4->UseVisualStyleBackColor = true;
			// 
			// dataGridView3
			// 
			this->dataGridView3->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView3->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->Column16,
					this->Column17, this->Column18, this->Column19, this->Column20
			});
			this->dataGridView3->Location = System::Drawing::Point(3, 3);
			this->dataGridView3->Name = L"dataGridView3";
			this->dataGridView3->RowHeadersWidth = 51;
			this->dataGridView3->RowTemplate->Height = 24;
			this->dataGridView3->Size = System::Drawing::Size(1236, 902);
			this->dataGridView3->TabIndex = 0;
			// 
			// Column16
			// 
			this->Column16->HeaderText = L"j";
			this->Column16->MinimumWidth = 6;
			this->Column16->Name = L"Column16";
			this->Column16->Width = 135;
			// 
			// Column17
			// 
			this->Column17->HeaderText = L"Xj";
			this->Column17->MinimumWidth = 6;
			this->Column17->Name = L"Column17";
			this->Column17->Width = 185;
			// 
			// Column18
			// 
			this->Column18->HeaderText = L"F\'\'(Xj)";
			this->Column18->MinimumWidth = 6;
			this->Column18->Name = L"Column18";
			this->Column18->Width = 185;
			// 
			// Column19
			// 
			this->Column19->HeaderText = L"S\'\'(Xj)";
			this->Column19->MinimumWidth = 6;
			this->Column19->Name = L"Column19";
			this->Column19->Width = 185;
			// 
			// Column20
			// 
			this->Column20->HeaderText = L"F\'\'(Xj) - S\'\'(Xj)";
			this->Column20->MinimumWidth = 6;
			this->Column20->Name = L"Column20";
			this->Column20->Width = 185;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::Window;
			this->ClientSize = System::Drawing::Size(1924, 1055);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->tabPage3->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
			this->tabPage4->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
		private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
			double H;

			this->choice = comboBox1->SelectedIndex;
			this->l = System::Convert::ToDouble(textBox3->Text);
			this->r = System::Convert::ToDouble(textBox6->Text);
			this->mu1 = System::Convert::ToDouble(textBox4->Text);
			this->mu2 = System::Convert::ToDouble(textBox5->Text);
			this->n = System::Convert::ToInt32(textBox1->Text);

			this->chart1->Visible = 1;
			this->chart1->Series[0]->Points->Clear();
			this->chart1->Series[1]->Points->Clear();
			this->chart1->ChartAreas[0]->AxisX->Maximum = r;
			this->chart1->ChartAreas[0]->AxisX->Minimum = l;


			this->dataGridView1->Rows->Clear();
			this->dataGridView1->Visible = 1;

			this->dataGridView2->Rows->Clear();
			this->dataGridView2->Visible = 1;

			this->dataGridView3->Rows->Clear();
			this->dataGridView3->Visible = 1;

			double N = 2 * n;
			double N_5 = 5 * n;
			H = (r - l) / n;
			double H_ = (r - l) / N;
			double H_5 = (r - l) / N_5;

			std::vector<double> x(n + 1), X(N + 1), X_5(N_5 + 1), h_(N + 1), F(N + 1), dF(N + 1), d2F(N + 1), h(n + 1), f(n + 1), c(n + 1), a(n + 1), d(n + 1), b(n + 1), A(n), phi(n), B(n), C(n), alpha(n), betta(n), S(N + 1), dS(N + 1), d2S(N + 1);
			a[0] = 0.0;
			d[0] = 0.0;
			b[0] = 0.0;
			h[0] = 0.0;
			h_[0] = 0.0;
			x[0] = l;
			x[n] = r;
			X[0] = l;
			X[N] = r;
			X_5[0] = l;
			X_5[N_5] = r;
			for (int i = 1; i < n; i++)
			{
				x[i] = x[i - 1] + H;
			}
			for (int i = 1; i <= n; i++)
			{
				h[i] = x[i] - x[i - 1];
			}
			for (int i = 0; i <= n; i++)
			{
				if (choice == 0)
					f[i] = func1(x[i]);
				else if (choice == 1)
					f[i] = func2(x[i]);
				else if (choice == 2)
					f[i] = func3(x[i]);
			}

			for (int i = 1; i < N; i++)
			{
				X[i] = X[i - 1] + H_;
			}
			for (int i = 1; i < N_5; i++)
			{
				X_5[i] = X_5[i - 1] + H_5;
			}
			for (int i = 1; i <= N; i++)
			{
				h_[i] = X[i] - X[i - 1];
			}
			for (int i = 0; i <= N; i++)
			{
				if (choice == 0)
				{
					F[i] = func1(X[i]);
					dF[i] = dfunc1(X[i]);
					d2F[i] = d2func1(X[i]);
				}
				else if (choice == 1)
				{
					F[i] = func2(X[i]);
					dF[i] = dfunc2(X[i]);
					d2F[i] = d2func2(X[i]);
				}
				else if (choice == 2)
				{
					F[i] = func3(X[i]);
					dF[i] = dfunc3(X[i]);
					d2F[i] = d2func3(X[i]);
				}
			}

			c[0] = mu1;
			c[n] = mu2;
			alpha[0] = 0.0;
			betta[0] = mu1;
			for (int i = 1; i < n; i++)
			{
				A[i] = h[i];
				B[i] = h[i + 1];
				C[i] = -2 * (h[i] + h[i + 1]);
				alpha[i] = B[i] / (C[i] - A[i] * alpha[i - 1]);
				betta[i] = (((f[i + 1] - f[i]) / h[i + 1] - (f[i] - f[i - 1]) / h[i]) + A[i] * betta[i - 1]) / (C[i] - A[i] * alpha[i - 1]);
			}

			for (int i = n - 1; i > 0; i--)
			{
				c[i] = betta[i] + alpha[i] * c[i + 1];
			}

			for (int i = 1; i <= n; i++)
			{
				a[i] = f[i];
				d[i] = (c[i] - c[i - 1]) / h[i];
				b[i] = (f[i] - f[i - 1]) / h[i] + c[i] * h[i] / 3.0 + c[i - 1] * h[i] / 6.0;
			}
			for (int i = 1; i <= n; i++)
			{
				chart1->Series[1]->Points->AddXY(x[i], f[i]);
				this->dataGridView1->Rows->Add(i, x[i-1], x[i], a[i], b[i], c[i], d[i]);
			}

			int spline_index = 1;

			for (auto tmp : X)
			{
				if (tmp > x[spline_index])
					spline_index++;
				else
				{
					chart1->Series[0]->Points->AddXY(tmp, a[spline_index] + b[spline_index] * (tmp - x[spline_index]) + c[spline_index] * pow(tmp - x[spline_index], 2) / 2.0 + d[spline_index] * pow(tmp - x[spline_index], 3) / 6.0);
				}
			}
			spline_index = 1;
			double cur_s, cur_ds, cur_d2s;
			int j = 0;
			for (auto e : X)
			{
				if (e > x[spline_index])
					spline_index++;
				else if (e < x[spline_index - 1])
					spline_index--;
				cur_s = a[spline_index] + b[spline_index] * (e - x[spline_index]) + c[spline_index] * pow(e - x[spline_index], 2) / 2.0 + d[spline_index] * pow(e - x[spline_index], 3) / 6.0;
				S[j] = cur_s;

				cur_ds = b[spline_index] + c[spline_index] * (e - x[spline_index]) + d[spline_index] * pow(e - x[spline_index], 2) / 2.0;
				dS[j] = cur_ds;

				cur_d2s = c[spline_index] + d[spline_index] * (e - x[spline_index]);
				d2S[j] = cur_d2s;
				j++;
			}

			for (int j = 0; j <= N; j++)
			{
				this->dataGridView2->Rows->Add(j, X[j], F[j], S[j], abs(F[j] - S[j]), dF[j], dS[j], abs(dF[j] - dS[j]));
				this->dataGridView3->Rows->Add(j, X[j], d2F[j], d2S[j], abs(d2F[j] - d2S[j]));
			}

			this->textBox2->Text = System::Convert::ToString(n);
			this->textBox7->Text = System::Convert::ToString(N);

			double diff, diff_d, diff_2d, x_max, x_max1, x_max2;

			diff = System::Convert::ToDouble(dataGridView2->Rows[0]->Cells[4]->Value);
			diff_d = System::Convert::ToDouble(dataGridView2->Rows[0]->Cells[7]->Value);
			diff_2d = System::Convert::ToDouble(dataGridView3->Rows[0]->Cells[4]->Value);

			for (int i = 0; i <= N; i++)
			{
				if (System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[4]->Value) > diff)
				{
					diff = System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[4]->Value);
					x_max = System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[1]->Value);
				}
				if (System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[7]->Value) > diff_d)
				{
					diff_d = System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[7]->Value);
					x_max1 = System::Convert::ToDouble(dataGridView2->Rows[i]->Cells[1]->Value);
				}
				if (System::Convert::ToDouble(dataGridView3->Rows[i]->Cells[4]->Value) > diff_2d)
				{
					diff_2d = System::Convert::ToDouble(dataGridView3->Rows[i]->Cells[4]->Value);
					x_max2 = System::Convert::ToDouble(dataGridView3->Rows[i]->Cells[1]->Value);
				}
			}

			this->textBox8->Text = System::Convert::ToString(diff);
			this->textBox9->Text = System::Convert::ToString(x_max);

			this->textBox11->Text = System::Convert::ToString(diff_d);
			this->textBox10->Text = System::Convert::ToString(x_max1);

			this->textBox13->Text = System::Convert::ToString(diff_2d);
			this->textBox12->Text = System::Convert::ToString(x_max2);
		}
	};
}
