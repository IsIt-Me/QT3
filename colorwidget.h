#ifndef COLORWIDGET_H
#define COLORWIDGET_H

#include <QColor>
#include <QVector>
#include <QWidget>

// Холст: хранит палитру и текущий индекс, рисует прямоугольник текущим цветом,
// реагирует на мышь и излучает собственный сигнал colorChanged.
class ColorWidget : public QWidget
{
    Q_OBJECT   // обязателен: у класса есть собственный сигнал

public:
    explicit ColorWidget(QWidget *parent = nullptr);
    ~ColorWidget() override;

    void addColor(const QColor &c);
    void resetPalette();
    QColor currentColor() const;

    void stepForward();     // следующий цвет
    void stepBackward();    // предыдущий цвет
    void setRandomColor();  // случайный цвет из палитры
    void toggleBlink();     // переключение между цветом и чёрным

signals:
    // Цвет изменился. Мост «событие (mousePressEvent) -> сигнал».
    void colorChanged(const QColor &color);

protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;

private:
    static QVector<QColor> defaultPalette();
    void emitCurrent();

    QVector<QColor> m_palette;
    int m_index;
    bool m_blinkOn;
    QColor m_blinkBackup;
};

#endif // COLORWIDGET_H
