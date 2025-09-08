#include "Map.h"
#include "MyMap.h"
#include "Information.h"
#pragma once

namespace Project2 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace System::Data::SqlClient;


    /// <summary>
    /// Сводка для Landmark
    /// </summary>
    public ref class Landmark : public System::Windows::Forms::Form
    {
    public:
        Landmark(int id)
        {
            InitializeComponent(); // Сначала инициализируем компоненты
            this->FormClosed += gcnew FormClosedEventHandler(this, &Landmark::OnMyFormClosed);

            LoadDataFromDatabase(id); // Затем загружаем данные из базы данных
                        
        }

    protected:
        /// <summary>
        /// Освободить все используемые ресурсы.
        /// </summary>
        ~Landmark()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        void OnMyFormClosed(Object^ sender, FormClosedEventArgs^ e)
        {
        }
        /// <summary>
        /// Обязательная переменная конструктора.
        /// </summary>
        System::ComponentModel::Container^ components;
        System::Windows::Forms::TextBox^ txtName;
        System::Windows::Forms::TextBox^ txtDescription;
        System::Windows::Forms::PictureBox^ pictureBoxImage;

    private: System::Windows::Forms::MenuStrip^ menuStrip1;

    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem2;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem3;
    private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;
    private: System::Windows::Forms::ToolStripMenuItem^ назадToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ информацияОПрограммеToolStripMenuItem;
    private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem4;

#pragma region Windows Form Designer generated code
           /// <summary>
           /// Требуемый метод для поддержки конструктора — не изменяйте 
           /// содержимое этого метода с помощью редактора кода.
           /// </summary>
           void InitializeComponent(void)
           {
               this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
               this->назадToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->toolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->информацияОПрограммеToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
               this->txtName = (gcnew System::Windows::Forms::TextBox());
               this->txtDescription = (gcnew System::Windows::Forms::TextBox());
               this->pictureBoxImage = (gcnew System::Windows::Forms::PictureBox());
               this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
               this->menuStrip1->SuspendLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxImage))->BeginInit();
               this->tableLayoutPanel1->SuspendLayout();
               this->SuspendLayout();
               // 
               // menuStrip1
               // 
               this->menuStrip1->BackColor = System::Drawing::Color::Indigo;
               this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
               this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
                   this->назадToolStripMenuItem,
                       this->toolStripMenuItem2, this->toolStripMenuItem3, this->toolStripMenuItem4
               });
               this->menuStrip1->Location = System::Drawing::Point(0, 0);
               this->menuStrip1->Name = L"menuStrip1";
               this->menuStrip1->Size = System::Drawing::Size(840, 30);
               this->menuStrip1->TabIndex = 0;
               this->menuStrip1->Text = L"menuStrip1";
               // 
               // назадToolStripMenuItem
               // 
               this->назадToolStripMenuItem->Name = L"назадToolStripMenuItem";
               this->назадToolStripMenuItem->Size = System::Drawing::Size(14, 26);
               // 
               // toolStripMenuItem2
               // 
               this->toolStripMenuItem2->BackColor = System::Drawing::Color::Indigo;
               this->toolStripMenuItem2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(204)));
               this->toolStripMenuItem2->ForeColor = System::Drawing::Color::White;
               this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
               this->toolStripMenuItem2->Size = System::Drawing::Size(74, 26);
               this->toolStripMenuItem2->Text = L"Карта";
               this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &Landmark::toolStripMenuItem2_Click);
               // 
               // toolStripMenuItem3
               // 
               this->toolStripMenuItem3->BackColor = System::Drawing::Color::Indigo;
               this->toolStripMenuItem3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(204)));
               this->toolStripMenuItem3->ForeColor = System::Drawing::Color::White;
               this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
               this->toolStripMenuItem3->Size = System::Drawing::Size(112, 26);
               this->toolStripMenuItem3->Text = L"Моя карта";
               this->toolStripMenuItem3->Click += gcnew System::EventHandler(this, &Landmark::toolStripMenuItem3_Click);
               // 
               // toolStripMenuItem4
               // 
               this->toolStripMenuItem4->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->информацияОПрограммеToolStripMenuItem });
               this->toolStripMenuItem4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(204)));
               this->toolStripMenuItem4->ForeColor = System::Drawing::Color::White;
               this->toolStripMenuItem4->Name = L"toolStripMenuItem4";
               this->toolStripMenuItem4->Size = System::Drawing::Size(95, 26);
               this->toolStripMenuItem4->Text = L"Справка";
               // 
               // информацияОПрограммеToolStripMenuItem
               // 
               this->информацияОПрограммеToolStripMenuItem->Name = L"информацияОПрограммеToolStripMenuItem";
               this->информацияОПрограммеToolStripMenuItem->Size = System::Drawing::Size(318, 26);
               this->информацияОПрограммеToolStripMenuItem->Text = L"Информация о программе";
               this->информацияОПрограммеToolStripMenuItem->Click += gcnew System::EventHandler(this, &Landmark::информацияОПрограммеToolStripMenuItem_Click);
               // 
               // txtName
               // 
               this->txtName->BorderStyle = System::Windows::Forms::BorderStyle::None;
               this->txtName->Dock = System::Windows::Forms::DockStyle::Bottom;
               this->txtName->Font = (gcnew System::Drawing::Font(L"Times New Roman", 14, System::Drawing::FontStyle::Underline, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->txtName->Location = System::Drawing::Point(3, 56);
               this->txtName->Name = L"txtName";
               this->txtName->ReadOnly = true;
               this->txtName->Size = System::Drawing::Size(414, 27);
               this->txtName->TabIndex = 0;
               this->txtName->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
               // 
               // txtDescription
               // 
               this->txtDescription->BorderStyle = System::Windows::Forms::BorderStyle::None;
               this->txtDescription->Dock = System::Windows::Forms::DockStyle::Fill;
               this->txtDescription->Font = (gcnew System::Drawing::Font(L"Times New Roman", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->txtDescription->Location = System::Drawing::Point(3, 89);
               this->txtDescription->Multiline = true;
               this->txtDescription->Name = L"txtDescription";
               this->txtDescription->ReadOnly = true;
               this->txtDescription->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
               this->txtDescription->Size = System::Drawing::Size(414, 481);
               this->txtDescription->TabIndex = 1;
               // 
               // pictureBoxImage
               // 
               this->pictureBoxImage->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
               this->pictureBoxImage->Dock = System::Windows::Forms::DockStyle::Fill;
               this->pictureBoxImage->Location = System::Drawing::Point(423, 3);
               this->pictureBoxImage->Name = L"pictureBoxImage";
               this->tableLayoutPanel1->SetRowSpan(this->pictureBoxImage, 2);
               this->pictureBoxImage->Size = System::Drawing::Size(414, 567);
               this->pictureBoxImage->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pictureBoxImage->TabIndex = 2;
               this->pictureBoxImage->TabStop = false;
               // 
               // tableLayoutPanel1
               // 
               this->tableLayoutPanel1->ColumnCount = 2;
               this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                   50)));
               this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                   50)));
               this->tableLayoutPanel1->Controls->Add(this->txtDescription, 0, 1);
               this->tableLayoutPanel1->Controls->Add(this->txtName, 0, 0);
               this->tableLayoutPanel1->Controls->Add(this->pictureBoxImage, 1, 0);
               this->tableLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
               this->tableLayoutPanel1->Location = System::Drawing::Point(0, 30);
               this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
               this->tableLayoutPanel1->RowCount = 2;
               this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 15.00873F)));
               this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 84.99127F)));
               this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 20)));
               this->tableLayoutPanel1->Size = System::Drawing::Size(840, 573);
               this->tableLayoutPanel1->TabIndex = 3;
               // 
               // Landmark
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->ClientSize = System::Drawing::Size(840, 603);
               this->Controls->Add(this->tableLayoutPanel1);
               this->Controls->Add(this->menuStrip1);
               this->MainMenuStrip = this->menuStrip1;
               this->Name = L"Landmark";
               this->Text = L"Landmark";
               this->menuStrip1->ResumeLayout(false);
               this->menuStrip1->PerformLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxImage))->EndInit();
               this->tableLayoutPanel1->ResumeLayout(false);
               this->tableLayoutPanel1->PerformLayout();
               this->ResumeLayout(false);
               this->PerformLayout();

           }

#pragma endregion
           void LoadDataFromDatabase(int id) {
               SqlConnection^ connection = gcnew SqlConnection("Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=Landmarks;Integrated Security=True");

               try {
                   connection->Open(); // Открываем подключение

                   // Создаём SQL-запрос
                   SqlCommand^ command = gcnew SqlCommand("SELECT * FROM Landmarks WHERE id = @id", connection);
                   command->Parameters->AddWithValue("@id", id);

                   SqlDataReader^ reader = command->ExecuteReader();

                   if (reader->Read()) {
                       // Заполняем поля данными из базы
                       txtName->Text = reader["name"]->ToString();
                       txtDescription->Text = reader["description"]->ToString();

                       // Отображаем изображение
                       String^ imagePath = reader["imagePath"]->ToString();
                       if (!String::IsNullOrEmpty(imagePath) && System::IO::File::Exists(imagePath)) {
                           pictureBoxImage->Image = Image::FromFile(imagePath);
                       }
                       else {
                           pictureBoxImage->Image = nullptr; // Если изображения нет
                       }
                   }
                   else {
                       MessageBox::Show("Объект с указанным ID не найден.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   }

                   reader->Close();
               }
               catch (Exception^ ex) {
                   MessageBox::Show("Ошибка: " + ex->Message, "Ошибка подключения", MessageBoxButtons::OK, MessageBoxIcon::Error);
               }
               finally {
                   connection->Close(); // Закрываем подключение
               }
           }

private: System::Void toolStripMenuItem2_Click(System::Object^ sender, System::EventArgs^ e) {
    Map^ map = gcnew Map();
    map->Show();
}
private: System::Void toolStripMenuItem3_Click(System::Object^ sender, System::EventArgs^ e) {
    MyMap^ mymap = gcnew MyMap();
    mymap->Show();
}
private: System::Void информацияОПрограммеToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
    Information^ info = gcnew Information();
    info->Show();
}
};
}