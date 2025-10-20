#include "designwidget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    DesignWidget w; //視窗本體
    w.show();
    return a.exec();
}
