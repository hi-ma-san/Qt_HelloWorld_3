#include "designwidget.h"
#include "ui_designwidget.h"

DesignWidget::DesignWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DesignWidget) //建構 designwidget 並指定給ui
{
    ui->setupUi(this); //透過繼承父類別的setupUi() this 就是顯示的window
}

DesignWidget::~DesignWidget()
{
    delete ui;
}
