#ifndef PALETTEBUTTON_H
#define PALETTEBUTTON_H

#include <QColor>
#include <QPushButton>

// Кнопка-цвет: создаётся в рантайме и подключается динамически.
class PaletteButton : public QPushButton
{
    Q_OBJECT

public:
    explicit PaletteButton(const QColor &color, QWidget *parent = nullptr);
    ~PaletteButton() override;

    // Тело внутри класса => неявный inline, это легально.
    QColor color() const { return m_color; }

private:
    QColor m_color;
};

#endif // PALETTEBUTTON_H
