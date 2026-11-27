#include "palettebutton.h"

#include <QDebug>

PaletteButton::PaletteButton(const QColor &color, QWidget *parent)
    : QPushButton(parent)
    , m_color(color)
{
    setText(color.name());
    setToolTip(QStringLiteral("Добавить этот цвет в палитру холста"));
    // Подкрашиваем кнопку её цветом, чтобы было видно, что она добавит.
    setStyleSheet(QStringLiteral("background-color: %1; color: %2;")
                      .arg(color.name(),
                           color.lightness() > 128 ? QStringLiteral("black")
                                                   : QStringLiteral("white")));
    qDebug() << "[CREATE] PaletteButton" << color.name();
}

PaletteButton::~PaletteButton()
{
    qDebug() << "[DESTROY] PaletteButton" << m_color.name();
}
