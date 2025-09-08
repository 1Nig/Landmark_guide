#pragma once

namespace Project2 {
    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;
    using namespace System::IO;

    public ref class MyMap : public Form {
    public:
        MyMap(void) {
            InitializeComponent();
            LoadPinsFromFile();
        }

    protected:
        ~MyMap() {
            if (components) {
                delete components;
            }
        }

    private:
        System::Windows::Forms::PictureBox^ pictureBox1;
        System::Windows::Forms::Panel^ panel1;
        System::Windows::Forms::PictureBox^ pictureBox2;
        System::ComponentModel::Container^ components;
        String^ filePath = "pins.txt";

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyMap::typeid));
            this->panel1 = (gcnew System::Windows::Forms::Panel());
            this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
            this->panel1->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
            this->SuspendLayout();
            // 
            // panel1
            // 
            this->panel1->Controls->Add(this->pictureBox2);
            this->panel1->Dock = System::Windows::Forms::DockStyle::Fill;
            this->panel1->Location = System::Drawing::Point(0, 0);
            this->panel1->Name = L"panel1";
            this->panel1->Size = System::Drawing::Size(918, 567);
            this->panel1->TabIndex = 0;
            // 
            // pictureBox2
            // 
            this->pictureBox2->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
            this->pictureBox2->Location = System::Drawing::Point(0, 0);
            this->pictureBox2->Name = L"pictureBox2";
            this->pictureBox2->Size = System::Drawing::Size(918, 567);
            this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox2->TabIndex = 0;
            this->pictureBox2->TabStop = false;
            this->pictureBox2->DoubleClick += gcnew System::EventHandler(this, &MyMap::Pin_DoubleClick);
            this->pictureBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyMap::pictureBox2_MouseClick);
            // 
            // MyMap
            // 
            this->ClientSize = System::Drawing::Size(918, 567);
            this->Controls->Add(this->panel1);
            this->MaximizeBox = false;
            this->Name = L"MyMap";
            this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
            this->panel1->ResumeLayout(false);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
            this->ResumeLayout(false);

        }
#pragma endregion

        // Обработчик клика по карте
        void pictureBox2_MouseClick(Object^ sender, MouseEventArgs^ e) {
            { // Один клик добавляет пин
                PictureBox^ pin = gcnew PictureBox();
                pin->Size = System::Drawing::Size(12, 12);
                pin->BackColor = Color::Red;
                pin->Location = e->Location;

                // Подключаем обработчик двойного клика для удаления пина
                pin->DoubleClick += gcnew System::EventHandler(this, &MyMap::Pin_DoubleClick);

                // Добавляем пин в контейнер
                pictureBox2->Controls->Add(pin);

                // Сохраняем координаты в файл
                SavePinToFile(e->Location.X, e->Location.Y);
            }
        }

        // Обработчик двойного клика для удаления пина
        void Pin_DoubleClick(Object^ sender, System::EventArgs^ e) {
            // Преобразуем sender в PictureBox (пин)
            PictureBox^ pin = dynamic_cast<PictureBox^>(sender);
            if (pin != nullptr) {
                // Удаляем пин с карты
                pictureBox2->Controls->Remove(pin);

                // Удаляем координаты из файла
                DeletePinFromFile(pin->Location.X, pin->Location.Y);
            }
        }

        // Сохранение координат пина в файл
        void SavePinToFile(int x, int y) {
            try {
                StreamWriter^ writer = gcnew StreamWriter(filePath, true); // Открываем файл для добавления данных
                writer->WriteLine(x + "," + y); // Сохраняем координаты пина
                writer->Close(); // Закрываем файл
            }
            catch (Exception^ ex) {
                MessageBox::Show("Ошибка при сохранении файла: " + ex->Message, "Ошибка");
            }
        }

        // Удаление координат пина из файла
        void DeletePinFromFile(int x, int y) {
            try {
                if (File::Exists(filePath)) {
                    StreamReader^ reader = gcnew StreamReader(filePath);
                    StreamWriter^ writer = gcnew StreamWriter("temp_pins.txt");

                    while (!reader->EndOfStream) {
                        String^ line = reader->ReadLine();
                        array<String^>^ coords = line->Split(',');
                        if (Convert::ToInt32(coords[0]) != x || Convert::ToInt32(coords[1]) != y) {
                            writer->WriteLine(line); // Записываем строки, не совпадающие с удалёнными координатами
                        }
                    }

                    reader->Close();
                    writer->Close();

                    // Заменяем оригинальный файл временным
                    File::Delete(filePath);
                    File::Move("temp_pins.txt", filePath);
                }
            }
            catch (Exception^ ex) {
                MessageBox::Show("Ошибка при удалении из файла: " + ex->Message, "Ошибка");
            }
        }

        // Загрузка пинов из файла
        void LoadPinsFromFile() {
            try {
                if (File::Exists(filePath)) {
                    StreamReader^ reader = gcnew StreamReader(filePath);
                    while (!reader->EndOfStream) {
                        String^ line = reader->ReadLine();
                        array<String^>^ coords = line->Split(',');
                        int x = Convert::ToInt32(coords[0]);
                        int y = Convert::ToInt32(coords[1]);

                        PictureBox^ pin = gcnew PictureBox();
                        pin->Size = System::Drawing::Size(12, 12);
                        pin->BackColor = Color::Red;
                        pin->Location = System::Drawing::Point(x, y);

                        // Подключаем обработчик двойного клика для удаления пина
                        pin->DoubleClick += gcnew System::EventHandler(this, &MyMap::Pin_DoubleClick);

                        pictureBox2->Controls->Add(pin); // Добавляем пин в pictureBox2
                    }
                    reader->Close();
                }
                else {
                    MessageBox::Show("Файл pins.txt не найден!", "Информация");
                }
            }
            catch (Exception^ ex) {
                MessageBox::Show("Ошибка при загрузке файла: " + ex->Message, "Ошибка");
            }
        }
    };
}
