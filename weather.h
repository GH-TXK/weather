#ifndef WEATHER_H
#define WEATHER_H

#include <QMainWindow>
#include <QContextMenuEvent>
#include <QMenu>
#include <QAction>
#include <QPoint>

QT_BEGIN_NAMESPACE
namespace Ui {
class Weather;
}
QT_END_NAMESPACE

class Weather : public QWidget
{
    Q_OBJECT

public:
    Weather(QWidget *parent = nullptr);
    ~Weather();

protected:
    void contextMenuEvent(QContextMenuEvent *event);
    void mousePressEvent(QMouseEvent *event);
    void mouseMoveEvent (QMouseEvent *event);
private slots:
    void slot_exitApp();
private:
    Ui::Weather *ui;
    QMenu *menu;
    QAction *action;
    QPoint *point;
};
#endif // WEATHER_H
