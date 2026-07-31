#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QStackedWidget>
#include <QWidget>
#include "StartGamePage.h"
#include "MenuPage.h"


class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    void showMenu();
    void showGame();
    void showSettings();

private:
    QStackedWidget *stackedWidget;  // Название с маленькой буквы (стиль Qt)
    StartGamePage *startGamePage;
    MenuPage *menuPage;

};
#endif // MAINWINDOW_H
