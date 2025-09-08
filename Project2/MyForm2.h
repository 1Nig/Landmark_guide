#include "Landmark.h"
#include "Map.h"
#include "MyMap.h"
#include "Information.h"
#pragma once

namespace Project2 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class MyForm2 : public System::Windows::Forms::Form
    {
    public:
       MyForm2(void)
        {
            InitializeComponent();
            this->FormClosed += gcnew FormClosedEventHandler(this, &MyForm2::OnMyFormClosed);
           
        }

    protected:
        ~MyForm2()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        void OnMyFormClosed(Object^ sender, FormClosedEventArgs^ e)
        {
            Environment::Exit(0); // Çàâåðøàåò ïðîöåññ ñ êîäîì 0
        }
    
    private: System::Windows::Forms::MenuStrip^ menuStrip1;

    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem2;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem3;

    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::Button^ button5;
    private: System::Windows::Forms::Button^ button6;
    private: System::Windows::Forms::Label^ label7;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Button^ button10;
    private: System::Windows::Forms::Label^ label11;
    private: System::Windows::Forms::Button^ button3;
    private: System::Windows::Forms::Button^ button4;
    private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label17;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Button^ button11;
    private: System::Windows::Forms::Button^ button9;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::Button^ button8;
    private: System::Windows::Forms::Button^ button7;
    private: System::Windows::Forms::Label^ label9;
    private: System::Windows::Forms::Label^ label12;
    private: System::Windows::Forms::Button^ button18;
    private: System::Windows::Forms::ToolStripMenuItem^ íàçàäToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem6;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem7;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem8;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripComboBox1;
    private: System::Windows::Forms::ToolStripMenuItem^ èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem;
    private: System::ComponentModel::IContainer^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm2::typeid));
            this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
            this->íàçàäToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->toolStripMenuItem6 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->toolStripMenuItem7 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->toolStripMenuItem8 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->button5 = (gcnew System::Windows::Forms::Button());
            this->button6 = (gcnew System::Windows::Forms::Button());
            this->label7 = (gcnew System::Windows::Forms::Label());
            this->label8 = (gcnew System::Windows::Forms::Label());
            this->button10 = (gcnew System::Windows::Forms::Button());
            this->label11 = (gcnew System::Windows::Forms::Label());
            this->button3 = (gcnew System::Windows::Forms::Button());
            this->button4 = (gcnew System::Windows::Forms::Button());
            this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->label12 = (gcnew System::Windows::Forms::Label());
            this->button18 = (gcnew System::Windows::Forms::Button());
            this->label9 = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->button8 = (gcnew System::Windows::Forms::Button());
            this->button7 = (gcnew System::Windows::Forms::Button());
            this->label17 = (gcnew System::Windows::Forms::Label());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->button11 = (gcnew System::Windows::Forms::Button());
            this->button9 = (gcnew System::Windows::Forms::Button());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->toolStripComboBox1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->menuStrip1->SuspendLayout();
            this->tableLayoutPanel1->SuspendLayout();
            this->SuspendLayout();
            // 
            // menuStrip1
            // 
            this->menuStrip1->AutoSize = false;
            this->menuStrip1->BackColor = System::Drawing::Color::Indigo;
            this->menuStrip1->GripStyle = System::Windows::Forms::ToolStripGripStyle::Visible;
            this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
            this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
                this->íàçàäToolStripMenuItem,
                    this->toolStripMenuItem2, this->toolStripMenuItem3, this->toolStripComboBox1, this->toolStripMenuItem6, this->toolStripMenuItem7,
                    this->toolStripMenuItem8
            });
            this->menuStrip1->Location = System::Drawing::Point(0, 0);
            this->menuStrip1->Name = L"menuStrip1";
            this->menuStrip1->Padding = System::Windows::Forms::Padding(5, 2, 0, 2);
            this->menuStrip1->Size = System::Drawing::Size(1286, 30);
            this->menuStrip1->TabIndex = 11;
            this->menuStrip1->Text = L"menuStrip1";
            // 
            // íàçàäToolStripMenuItem
            // 
            this->íàçàäToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->íàçàäToolStripMenuItem->ForeColor = System::Drawing::Color::White;
            this->íàçàäToolStripMenuItem->Name = L"íàçàäToolStripMenuItem";
            this->íàçàäToolStripMenuItem->Size = System::Drawing::Size(74, 26);
            this->íàçàäToolStripMenuItem->Text = L"Íàçàä";
            this->íàçàäToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm2::íàçàäToolStripMenuItem_Click);
            // 
            // toolStripMenuItem2
            // 
            this->toolStripMenuItem2->BackColor = System::Drawing::Color::Indigo;
            this->toolStripMenuItem2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->toolStripMenuItem2->ForeColor = System::Drawing::Color::White;
            this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
            this->toolStripMenuItem2->Size = System::Drawing::Size(74, 26);
            this->toolStripMenuItem2->Text = L"Êàðòà";
            this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &MyForm2::toolStripMenuItem2_Click);
            // 
            // toolStripMenuItem3
            // 
            this->toolStripMenuItem3->BackColor = System::Drawing::Color::Indigo;
            this->toolStripMenuItem3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->toolStripMenuItem3->ForeColor = System::Drawing::Color::White;
            this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
            this->toolStripMenuItem3->Size = System::Drawing::Size(112, 26);
            this->toolStripMenuItem3->Text = L"Ìîÿ êàðòà";
            this->toolStripMenuItem3->Click += gcnew System::EventHandler(this, &MyForm2::toolStripMenuItem3_Click);
            // 
            // toolStripMenuItem6
            // 
            this->toolStripMenuItem6->Name = L"toolStripMenuItem6";
            this->toolStripMenuItem6->Size = System::Drawing::Size(14, 26);
            // 
            // toolStripMenuItem7
            // 
            this->toolStripMenuItem7->Name = L"toolStripMenuItem7";
            this->toolStripMenuItem7->Size = System::Drawing::Size(14, 26);
            // 
            // toolStripMenuItem8
            // 
            this->toolStripMenuItem8->Name = L"toolStripMenuItem8";
            this->toolStripMenuItem8->Size = System::Drawing::Size(14, 26);
            // 
            // button1
            // 
            this->button1->BackColor = System::Drawing::Color::White;
            this->button1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.BackgroundImage")));
            this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button1->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button1->Location = System::Drawing::Point(3, 3);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(315, 244);
            this->button1->TabIndex = 0;
            this->button1->UseVisualStyleBackColor = false;
            this->button1->Click += gcnew System::EventHandler(this, &MyForm2::button1_Click);
            // 
            // button2
            // 
            this->button2->BackColor = System::Drawing::Color::White;
            this->button2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.BackgroundImage")));
            this->button2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button2->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button2->Location = System::Drawing::Point(645, 3);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(315, 244);
            this->button2->TabIndex = 2;
            this->button2->UseVisualStyleBackColor = false;
            this->button2->Click += gcnew System::EventHandler(this, &MyForm2::button2_Click);
            // 
            // button5
            // 
            this->button5->BackColor = System::Drawing::Color::White;
            this->button5->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.BackgroundImage")));
            this->button5->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button5->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button5->Location = System::Drawing::Point(3, 343);
            this->button5->Name = L"button5";
            this->button5->Size = System::Drawing::Size(315, 244);
            this->button5->TabIndex = 8;
            this->button5->UseVisualStyleBackColor = false;
            this->button5->Click += gcnew System::EventHandler(this, &MyForm2::button5_Click);
            // 
            // button6
            // 
            this->button6->BackColor = System::Drawing::Color::White;
            this->button6->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button6.BackgroundImage")));
            this->button6->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button6->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button6->Location = System::Drawing::Point(645, 343);
            this->button6->Name = L"button6";
            this->button6->Size = System::Drawing::Size(315, 244);
            this->button6->TabIndex = 10;
            this->button6->UseVisualStyleBackColor = false;
            this->button6->Click += gcnew System::EventHandler(this, &MyForm2::button6_Click);
            // 
            // label7
            // 
            this->label7->AutoSize = true;
            this->label7->BackColor = System::Drawing::Color::White;
            this->label7->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label7->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label7->Location = System::Drawing::Point(3, 590);
            this->label7->Name = L"label7";
            this->label7->Size = System::Drawing::Size(315, 90);
            this->label7->TabIndex = 12;
            this->label7->Text = L"- Îñòðîâ ñëåç ";
            this->label7->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label8
            // 
            this->label8->AutoSize = true;
            this->label8->BackColor = System::Drawing::Color::White;
            this->label8->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label8->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label8->Location = System::Drawing::Point(645, 590);
            this->label8->Name = L"label8";
            this->label8->Size = System::Drawing::Size(315, 90);
            this->label8->TabIndex = 14;
            this->label8->Text = L"- Òðîñòåíåö ";
            this->label8->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button10
            // 
            this->button10->BackColor = System::Drawing::Color::White;
            this->button10->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button10.BackgroundImage")));
            this->button10->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button10->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button10->Location = System::Drawing::Point(645, 683);
            this->button10->Name = L"button10";
            this->button10->Size = System::Drawing::Size(315, 244);
            this->button10->TabIndex = 18;
            this->button10->UseVisualStyleBackColor = false;
            this->button10->Click += gcnew System::EventHandler(this, &MyForm2::button10_Click);
            // 
            // label11
            // 
            this->label11->AutoSize = true;
            this->label11->BackColor = System::Drawing::Color::White;
            this->label11->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label11->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label11->Location = System::Drawing::Point(3, 930);
            this->label11->Name = L"label11";
            this->label11->Size = System::Drawing::Size(315, 90);
            this->label11->TabIndex = 20;
            this->label11->Text = L"- Óñàêèíî";
            this->label11->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button3
            // 
            this->button3->BackColor = System::Drawing::Color::White;
            this->button3->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.BackgroundImage")));
            this->button3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button3->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button3->Location = System::Drawing::Point(324, 3);
            this->button3->Name = L"button3";
            this->button3->Size = System::Drawing::Size(315, 244);
            this->button3->TabIndex = 52;
            this->button3->UseVisualStyleBackColor = false;
            this->button3->Click += gcnew System::EventHandler(this, &MyForm2::button3_Click);
            // 
            // button4
            // 
            this->button4->BackColor = System::Drawing::Color::White;
            this->button4->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.BackgroundImage")));
            this->button4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button4->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button4->Location = System::Drawing::Point(966, 3);
            this->button4->Name = L"button4";
            this->button4->Size = System::Drawing::Size(317, 244);
            this->button4->TabIndex = 53;
            this->button4->UseVisualStyleBackColor = false;
            this->button4->Click += gcnew System::EventHandler(this, &MyForm2::button4_Click);
            // 
            // tableLayoutPanel1
            // 
            this->tableLayoutPanel1->AutoScroll = true;
            this->tableLayoutPanel1->BackColor = System::Drawing::Color::White;
            this->tableLayoutPanel1->ColumnCount = 4;
            this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                25)));
            this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                25)));
            this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                25)));
            this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                25)));
            this->tableLayoutPanel1->Controls->Add(this->label12, 3, 5);
            this->tableLayoutPanel1->Controls->Add(this->button18, 3, 4);
            this->tableLayoutPanel1->Controls->Add(this->label9, 2, 5);
            this->tableLayoutPanel1->Controls->Add(this->label5, 1, 5);
            this->tableLayoutPanel1->Controls->Add(this->button8, 1, 4);
            this->tableLayoutPanel1->Controls->Add(this->button7, 0, 4);
            this->tableLayoutPanel1->Controls->Add(this->label17, 3, 3);
            this->tableLayoutPanel1->Controls->Add(this->label6, 1, 3);
            this->tableLayoutPanel1->Controls->Add(this->button11, 3, 2);
            this->tableLayoutPanel1->Controls->Add(this->button9, 1, 2);
            this->tableLayoutPanel1->Controls->Add(this->label4, 0, 1);
            this->tableLayoutPanel1->Controls->Add(this->label3, 1, 1);
            this->tableLayoutPanel1->Controls->Add(this->label2, 3, 1);
            this->tableLayoutPanel1->Controls->Add(this->label1, 2, 1);
            this->tableLayoutPanel1->Controls->Add(this->button4, 3, 0);
            this->tableLayoutPanel1->Controls->Add(this->button3, 1, 0);
            this->tableLayoutPanel1->Controls->Add(this->label11, 0, 5);
            this->tableLayoutPanel1->Controls->Add(this->button10, 2, 4);
            this->tableLayoutPanel1->Controls->Add(this->label8, 2, 3);
            this->tableLayoutPanel1->Controls->Add(this->label7, 0, 3);
            this->tableLayoutPanel1->Controls->Add(this->button6, 2, 2);
            this->tableLayoutPanel1->Controls->Add(this->button5, 0, 2);
            this->tableLayoutPanel1->Controls->Add(this->button2, 2, 0);
            this->tableLayoutPanel1->Controls->Add(this->button1, 0, 0);
            this->tableLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
            this->tableLayoutPanel1->Location = System::Drawing::Point(0, 30);
            this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
            this->tableLayoutPanel1->RowCount = 6;
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 90)));
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 90)));
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
            this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 90)));
            this->tableLayoutPanel1->Size = System::Drawing::Size(1286, 909);
            this->tableLayoutPanel1->TabIndex = 0;
            // 
            // label12
            // 
            this->label12->AutoSize = true;
            this->label12->BackColor = System::Drawing::Color::White;
            this->label12->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label12->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label12->Location = System::Drawing::Point(966, 930);
            this->label12->Name = L"label12";
            this->label12->Size = System::Drawing::Size(317, 90);
            this->label12->TabIndex = 71;
            this->label12->Text = L"- Áðîííàÿ ãîðà";
            this->label12->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button18
            // 
            this->button18->BackColor = System::Drawing::Color::White;
            this->button18->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button18.BackgroundImage")));
            this->button18->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button18->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button18->Location = System::Drawing::Point(966, 683);
            this->button18->Name = L"button18";
            this->button18->Size = System::Drawing::Size(317, 244);
            this->button18->TabIndex = 69;
            this->button18->UseVisualStyleBackColor = false;
            this->button18->Click += gcnew System::EventHandler(this, &MyForm2::button18_Click);
            // 
            // label9
            // 
            this->label9->AutoSize = true;
            this->label9->BackColor = System::Drawing::Color::White;
            this->label9->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label9->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label9->Location = System::Drawing::Point(645, 930);
            this->label9->Name = L"label9";
            this->label9->Size = System::Drawing::Size(315, 90);
            this->label9->TabIndex = 68;
            this->label9->Text = L"- Áóéíè÷ñêîå ïîëå";
            this->label9->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->BackColor = System::Drawing::Color::White;
            this->label5->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label5->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label5->Location = System::Drawing::Point(324, 930);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(315, 90);
            this->label5->TabIndex = 67;
            this->label5->Text = L"- Áîáðóéñêàÿ êðåïîñòü";
            this->label5->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button8
            // 
            this->button8->BackColor = System::Drawing::Color::White;
            this->button8->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.BackgroundImage")));
            this->button8->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button8->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button8->Location = System::Drawing::Point(324, 683);
            this->button8->Name = L"button8";
            this->button8->Size = System::Drawing::Size(315, 244);
            this->button8->TabIndex = 66;
            this->button8->UseVisualStyleBackColor = false;
            this->button8->Click += gcnew System::EventHandler(this, &MyForm2::button8_Click);
            // 
            // button7
            // 
            this->button7->BackColor = System::Drawing::Color::White;
            this->button7->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button7.BackgroundImage")));
            this->button7->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button7->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button7->Location = System::Drawing::Point(3, 683);
            this->button7->Name = L"button7";
            this->button7->Size = System::Drawing::Size(315, 244);
            this->button7->TabIndex = 65;
            this->button7->UseVisualStyleBackColor = false;
            this->button7->Click += gcnew System::EventHandler(this, &MyForm2::button7_Click);
            // 
            // label17
            // 
            this->label17->AutoSize = true;
            this->label17->BackColor = System::Drawing::Color::White;
            this->label17->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label17->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label17->Location = System::Drawing::Point(966, 590);
            this->label17->Name = L"label17";
            this->label17->Size = System::Drawing::Size(317, 90);
            this->label17->TabIndex = 64;
            this->label17->Text = L"- ßìà ";
            this->label17->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->BackColor = System::Drawing::Color::White;
            this->label6->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label6->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label6->Location = System::Drawing::Point(324, 590);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(315, 90);
            this->label6->TabIndex = 63;
            this->label6->Text = L"- Êðàñíûé Áåðåã ";
            this->label6->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button11
            // 
            this->button11->BackColor = System::Drawing::Color::White;
            this->button11->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button11.BackgroundImage")));
            this->button11->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button11->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button11->Location = System::Drawing::Point(966, 343);
            this->button11->Name = L"button11";
            this->button11->Size = System::Drawing::Size(317, 244);
            this->button11->TabIndex = 61;
            this->button11->UseVisualStyleBackColor = false;
            this->button11->Click += gcnew System::EventHandler(this, &MyForm2::button11_Click);
            // 
            // button9
            // 
            this->button9->BackColor = System::Drawing::Color::White;
            this->button9->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button9.BackgroundImage")));
            this->button9->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
            this->button9->Dock = System::Windows::Forms::DockStyle::Fill;
            this->button9->Location = System::Drawing::Point(324, 343);
            this->button9->Name = L"button9";
            this->button9->Size = System::Drawing::Size(315, 244);
            this->button9->TabIndex = 60;
            this->button9->UseVisualStyleBackColor = false;
            this->button9->Click += gcnew System::EventHandler(this, &MyForm2::button9_Click);
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->BackColor = System::Drawing::Color::White;
            this->label4->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label4->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label4->Location = System::Drawing::Point(3, 250);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(315, 90);
            this->label4->TabIndex = 59;
            this->label4->Text = L"- Áðåñòñêàÿ êðåïîñòü";
            this->label4->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->BackColor = System::Drawing::Color::White;
            this->label3->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label3->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label3->Location = System::Drawing::Point(324, 250);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(315, 90);
            this->label3->TabIndex = 58;
            this->label3->Text = L"- Ëèíèÿ Ñòàëèíà";
            this->label3->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->BackColor = System::Drawing::Color::White;
            this->label2->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label2->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label2->Location = System::Drawing::Point(966, 250);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(317, 90);
            this->label2->TabIndex = 57;
            this->label2->Text = L"- Êóðãàí Ñëàâû";
            this->label2->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->BackColor = System::Drawing::Color::White;
            this->label1->Dock = System::Windows::Forms::DockStyle::Fill;
            this->label1->Font = (gcnew System::Drawing::Font(L"Mistral", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->Location = System::Drawing::Point(645, 250);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(315, 90);
            this->label1->TabIndex = 56;
            this->label1->Text = L"- Õàòûíü";
            this->label1->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // toolStripComboBox1
            // 
            this->toolStripComboBox1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem });
            this->toolStripComboBox1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->toolStripComboBox1->ForeColor = System::Drawing::Color::White;
            this->toolStripComboBox1->Name = L"toolStripComboBox1";
            this->toolStripComboBox1->Size = System::Drawing::Size(95, 26);
            this->toolStripComboBox1->Text = L"Ñïðàâêà";
            // 
            // èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem
            // 
            this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Name = L"èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem";
            this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Size = System::Drawing::Size(318, 26);
            this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Text = L"Èíôîðìàöèÿ î ïðîãðàììå";
            this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm2::èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem_Click);
            // 
            // MyForm2
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1286, 939);
            this->Controls->Add(this->tableLayoutPanel1);
            this->Controls->Add(this->menuStrip1);
            this->Name = L"MyForm2";
            this->Text = L"MyForm2";
            this->menuStrip1->ResumeLayout(false);
            this->menuStrip1->PerformLayout();
            this->tableLayoutPanel1->ResumeLayout(false);
            this->tableLayoutPanel1->PerformLayout();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
        int selectedId = 1;
        Landmark^ landmark = gcnew Landmark(selectedId);
        landmark->ShowDialog();
    }
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 2;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 3;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 4;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 5;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 6;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 7;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 8;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 9;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 10;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 11;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
}
private: System::Void button18_Click(System::Object^ sender, System::EventArgs^ e) {
    int selectedId = 12;
    Landmark^ landmark = gcnew Landmark(selectedId);
    landmark->ShowDialog();
   
}
private: System::Void íàçàäToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
      this->Hide();               // Ñêðûâàåì Ôîðìó2
                    Form^ form =  this->Owner;  // Ïîëó÷àåì óêàçàòåëü íà âëàäåëüöà 
                    form->Show();  //  Ïîêàçûâàåì âëàäåëüöà
}
private: System::Void toolStripMenuItem2_Click(System::Object^ sender, System::EventArgs^ e) {
    Map^ map = gcnew Map();
    map->Show();
}
private: System::Void toolStripMenuItem3_Click(System::Object^ sender, System::EventArgs^ e) {
    MyMap^ mymap = gcnew MyMap();
    mymap->Show();
}
private: System::Void èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
    Information^ info = gcnew Information();
    info->Show();
}
};
}
