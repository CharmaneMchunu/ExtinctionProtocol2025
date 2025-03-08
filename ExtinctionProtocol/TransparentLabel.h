#pragma once
namespace ExtinctionProtocol {
    public ref class TransparentLabel : public System::Windows::Forms::Label {
    public:
        TransparentLabel() {
            // Enable transparency
            this->SetStyle(System::Windows::Forms::ControlStyles::SupportsTransparentBackColor, true);
            this->BackColor = System::Drawing::Color::Transparent;
        }
    };
}
