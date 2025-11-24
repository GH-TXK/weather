#include "weather.h"
#include "ui_weather.h"

Weather::Weather(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Weather)
{
    ui->setupUi(this);
    setWindowFlag(Qt::FramelessWindowHint);
    setFixedSize(width(),height());
    menu = new QMenu(this);
    action = new QAction(this);
    point = new QPoint();
    action->setText("退出");
    action->setIconText("");
    menu->setActiveAction(action);
    menu->addAction(action);
    connect(action,SIGNAL(triggered(bool)),this,SLOT(slot_exitApp()));

}

Weather::~Weather()
{
    delete ui;
}

void Weather::contextMenuEvent(QContextMenuEvent *event)
{
    menu->exec(QCursor::pos());
    event->accept();
    // menu->exec(event->globalPos());
}

void Weather::slot_exitApp()
{
    qApp->exit(0);
}

void Weather::mousePressEvent(QMouseEvent *event)
{
    *point = (event->globalPosition().toPoint()) - (this->pos());
}

void Weather::mouseMoveEvent (QMouseEvent *event)
{
    this->move(event->globalPosition().toPoint() - *point);
}
