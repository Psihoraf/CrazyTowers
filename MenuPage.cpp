#include "MenuPage.h"

MenuPage::MenuPage(QWidget *parent):pageName("MainMenu") {
    btnPlacement = new QVBoxLayout(this);

    btnStartGame = new QPushButton("Start game", this);
    btnSettings =new  QPushButton("Settings", this);
    btnExit =new  QPushButton("Exit", this);

    btnPlacement->addWidget(btnStartGame);
    btnPlacement->addWidget(btnSettings);
    btnPlacement->addWidget(btnExit);

    btnPlacement->setAlignment(Qt::AlignLeft);

    setLayout(btnPlacement);


    connect(btnStartGame, &QPushButton::clicked, this, &MenuPage::startGame);
    connect(btnExit, &QPushButton::clicked, this, &MenuPage::exitApp);


}

QString MenuPage::GetPageName()const {
    return pageName;
}

void MenuPage::onPageHide(){}

void MenuPage::onPageShow(){}

void MenuPage::resetState(){}
