#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    stackedWidget = new QStackedWidget(this);
    setCentralWidget(stackedWidget);
    // 2. Создаем страницы (передаем this, чтобы Qt управлял памятью)
    menuPage = new MenuPage(this);
    startGamePage = new StartGamePage(this);

    stackedWidget->addWidget(menuPage);
    stackedWidget->addWidget(startGamePage);

    stackedWidget->setCurrentWidget(menuPage);

    connect(menuPage, &MenuPage::startGame, this, &MainWindow::showGame);
    connect(menuPage, &MenuPage::exitApp, this,&QMainWindow::close );
    connect(startGamePage, &StartGamePage::BackToMenu, this, &MainWindow::showMenu);


}

void MainWindow::showMenu(){ stackedWidget->setCurrentWidget(menuPage);}

void MainWindow::showGame(){stackedWidget->setCurrentWidget(startGamePage);}

//void MainWindow::showSettings(){stackedWidget->setCurrentWidget()}

MainWindow::~MainWindow() {

}
