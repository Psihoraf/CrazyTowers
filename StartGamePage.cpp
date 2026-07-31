#include "StartGamePage.h"

StartGamePage::StartGamePage(QWidget *parent):pageName("NewGame") {
    btnPlacement = new QVBoxLayout();


    btnBack =new  QPushButton("Back", this);

    btnPlacement->addWidget(btnBack);

    btnPlacement->setAlignment(Qt::AlignLeft);
    setLayout(btnPlacement);

    connect(btnBack, &QPushButton::clicked, this, &StartGamePage::BackToMenu);
}

QString StartGamePage::GetPageName() const{
    return pageName;
}

void StartGamePage::onPageHide(){}

void StartGamePage::onPageShow(){}

void StartGamePage::resetState(){}
