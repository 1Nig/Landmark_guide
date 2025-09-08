#pragma once

namespace Project2 {

    using namespace System;
    using namespace System::Windows::Forms;
    using namespace Microsoft::Web::WebView2::WinForms;

    public ref class Map : public Form
    {
    public:
        Map()
        {
            InitializeComponent();
        }

    private:
        Microsoft::Web::WebView2::WinForms::WebView2^ webView; // Полный путь к WebView2

        void InitializeComponent()
        {
            // Создаём WebView2
            this->webView = gcnew Microsoft::Web::WebView2::WinForms::WebView2();
            this->webView->Dock = DockStyle::Fill;
            this->webView->Source = gcnew Uri("https://yandex.by/maps/geo/53000006/?ll=27.639254%2C53.873169&z=10.8");

            // Добавляем WebView2 на форму
            this->Controls->Add(this->webView);

            // Настраиваем параметры формы
            this->Text = "Карта Беларуси";
            this->ClientSize = System::Drawing::Size(800, 600);
        }
    };
}
