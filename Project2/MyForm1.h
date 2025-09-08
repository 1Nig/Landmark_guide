#pragma once
#include "Landmark.h"
#include "Map.h"
#include "MyMap.h"
#include "Information.h"

namespace Project2 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace System::Data::SqlClient;

    public ref class MyForm1 : public System::Windows::Forms::Form
    {
    public:
        MyForm1(void)
        {
            InitializeComponent();
            this->FormClosed += gcnew FormClosedEventHandler(this, &MyForm1::OnMyFormClosed);
            LoadDataFromDB(); // Çàãðóçêà äàííûõ èç áàçû ïðè îòêðûòèè ôîðìû
        }

    protected:
        ~MyForm1()
        {
            if (components)
            {
                delete components;
            }
        }
   

    private: System::Windows::Forms::MenuStrip^ menuStrip1;
    private: System::ComponentModel::Container^ components;
    private: System::Windows::Forms::ToolStripMenuItem^ íàçàäToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ êàðòàToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ ìîÿÊàðòàToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ ñïðàâêàToolStripMenuItem;





    private: System::Windows::Forms::ToolStripMenuItem^ èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem;
    private:
        void OnMyFormClosed(Object^ sender, FormClosedEventArgs^ e)
        {
            Environment::Exit(0); // Çàâåðøàåò ïðîöåññ ñ êîäîì 0
        }

           // Ïîäêëþ÷åíèå ê áàçå äàííûõ SQL Server
           SqlConnection^ sqlConnection = gcnew SqlConnection("Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=Landmarks;Integrated Security=True");

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm1::typeid));
               this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
               this->íàçàäToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->êàðòàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->ìîÿÊàðòàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->ñïðàâêàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->menuStrip1->SuspendLayout();
               this->SuspendLayout();
               // 
               // menuStrip1
               // 
               this->menuStrip1->BackColor = System::Drawing::Color::Indigo;
               this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
               this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
                   this->íàçàäToolStripMenuItem,
                       this->êàðòàToolStripMenuItem, this->ìîÿÊàðòàToolStripMenuItem, this->ñïðàâêàToolStripMenuItem
               });
               this->menuStrip1->Location = System::Drawing::Point(0, 0);
               this->menuStrip1->Name = L"menuStrip1";
               this->menuStrip1->Padding = System::Windows::Forms::Padding(8, 2, 0, 2);
               this->menuStrip1->Size = System::Drawing::Size(1067, 30);
               this->menuStrip1->TabIndex = 0;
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
               this->íàçàäToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm1::íàçàäToolStripMenuItem_Click);
               // 
               // êàðòàToolStripMenuItem
               // 
               this->êàðòàToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(204)));
               this->êàðòàToolStripMenuItem->ForeColor = System::Drawing::Color::White;
               this->êàðòàToolStripMenuItem->Name = L"êàðòàToolStripMenuItem";
               this->êàðòàToolStripMenuItem->Size = System::Drawing::Size(74, 26);
               this->êàðòàToolStripMenuItem->Text = L"Êàðòà";
               this->êàðòàToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm1::êàðòàToolStripMenuItem_Click);
               // 
               // ìîÿÊàðòàToolStripMenuItem
               // 
               this->ìîÿÊàðòàToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular,
                   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
               this->ìîÿÊàðòàToolStripMenuItem->ForeColor = System::Drawing::Color::White;
               this->ìîÿÊàðòàToolStripMenuItem->Name = L"ìîÿÊàðòàToolStripMenuItem";
               this->ìîÿÊàðòàToolStripMenuItem->Size = System::Drawing::Size(112, 26);
               this->ìîÿÊàðòàToolStripMenuItem->Text = L"Ìîÿ êàðòà";
               this->ìîÿÊàðòàToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm1::ìîÿÊàðòàToolStripMenuItem_Click);
               // 
               // ñïðàâêàToolStripMenuItem
               // 
               this->ñïðàâêàToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem });
               this->ñïðàâêàToolStripMenuItem->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular,
                   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
               this->ñïðàâêàToolStripMenuItem->ForeColor = System::Drawing::Color::White;
               this->ñïðàâêàToolStripMenuItem->Name = L"ñïðàâêàToolStripMenuItem";
               this->ñïðàâêàToolStripMenuItem->Size = System::Drawing::Size(95, 26);
               this->ñïðàâêàToolStripMenuItem->Text = L"Ñïðàâêà";
               // 
               // èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem
               // 
               this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Name = L"èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem";
               this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Size = System::Drawing::Size(318, 26);
               this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Text = L"Èíôîðìàöèÿ î ïðîãðàììå";
               this->èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm1::èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem_Click);
               // 
               // MyForm1
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->AutoScroll = true;
               this->BackColor = System::Drawing::Color::LightYellow;
               this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
               this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->ClientSize = System::Drawing::Size(1067, 554);
               this->Controls->Add(this->menuStrip1);
               this->Margin = System::Windows::Forms::Padding(4);
               this->Name = L"MyForm1";
               this->Text = L"Áðåñòñêàÿ îáëàñòü";
               this->menuStrip1->ResumeLayout(false);
               this->menuStrip1->PerformLayout();
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

           // Çàãðóçêà äàííûõ èç áàçû è ñîçäàíèå êíîïîê
           void LoadDataFromDB()
           {
               try
               {
                   // Îòêðûâàåì ïîäêëþ÷åíèå ê áàçå
                   sqlConnection->Open();
                   String^ query = "SELECT * FROM Landmarks WHERE Region = 'Áðåñò'";
                   SqlCommand^ command = gcnew SqlCommand(query, sqlConnection);
                   SqlDataReader^ reader = command->ExecuteReader();

                   int buttonY = 40; // Íà÷àëüíîå ïîëîæåíèå êíîïîê
                   while (reader->Read())
                   {
                       // Ñîçäà¸ì äèíàìè÷åñêóþ êíîïêó
                       Button^ newButton = gcnew Button();
                       newButton->Text = reader["Name"]->ToString(); // Òåêñò íà êíîïêå — íàçâàíèå äîñòîïðèìå÷àòåëüíîñòè
                       newButton->Size = System::Drawing::Size(300, 40);
                       newButton->Location = System::Drawing::Point(10, buttonY);
                       newButton->Tag = reader["ID"]; // Ñîõðàíÿåì ID äîñòîïðèìå÷àòåëüíîñòè â ïîëå Tag
                       newButton->Click += gcnew EventHandler(this, &MyForm1::OnButtonClick); // Äîáàâëÿåì îáðàáîò÷èê êëèêà
                       this->Controls->Add(newButton);

                       buttonY += 50; // Ñìåùàåì êàæäóþ íîâóþ êíîïêó âíèç
                   }
                   reader->Close();
               }
               catch (Exception^ ex)
               {
                   // Â ñëó÷àå îøèáêè âûâîäèì ñîîáùåíèå
                   MessageBox::Show("Îøèáêà ïîäêëþ÷åíèÿ ê áàçå äàííûõ: " + ex->Message);
               }
               finally
               {
                   // Çàêðûâàåì ïîäêëþ÷åíèå ê áàçå
                   sqlConnection->Close();
               }
           }

           // Îáðàáîò÷èê íàæàòèÿ íà êíîïêó
           void OnButtonClick(Object^ sender, EventArgs^ e)
           {
               // Ïîëó÷àåì êíîïêó, íà êîòîðóþ íàæàëè
               Button^ clickedButton = (Button^)sender;

               // Èçâëåêàåì ID èç ñâîéñòâà Tag êíîïêè
               int landmarkID = Convert::ToInt32(clickedButton->Tag);

               // Îòêðûâàåì îêíî Landmark è ïåðåäà¸ì ID
               Landmark^ landmarkForm = gcnew Landmark(landmarkID);
               landmarkForm->Show();
           }
    private: System::Void íàçàäToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        Form^ form = this->Owner;
        form->Show();
    }
private: System::Void êàðòàToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
    Map^ map = gcnew Map();
    map->Show();
}
private: System::Void ìîÿÊàðòàToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
    MyMap^ mymap = gcnew MyMap();
    mymap->Show();
}
private: System::Void èíôîðìàöèÿÎÏðîãðàììåToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
    Information^ info = gcnew Information();
    info->Show();
}
};
}
