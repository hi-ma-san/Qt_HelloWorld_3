#ifndef DESIGNWIDGET_H
#define DESIGNWIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class DesignWidget;
}
QT_END_NAMESPACE

class DesignWidget : public QWidget //繼承Qwidget
{
    Q_OBJECT //巨集

public:
    DesignWidget(QWidget *parent = nullptr); //建構子
    ~DesignWidget(); //解構子

private:
    Ui::DesignWidget *ui; //私有物件指標 指向Ui::DesignWidget 不是指向class DesignWidget
};
#endif // DESIGNWIDGET_H
