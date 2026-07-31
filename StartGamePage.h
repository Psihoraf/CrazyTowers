#ifndef STARTGAMEWINDOW_H
#define STARTGAMEWINDOW_H
#include <QWidget>
#include "PageInterface.h"
#include <QPushButton>
#include <QVBoxLayout>


class StartGamePage :public QWidget, public PageInterface
{
    Q_OBJECT
public:
    StartGamePage(QWidget *parent);

    QString GetPageName() const override;
    void onPageShow() override ;
    void onPageHide() override ;
    void resetState() override ;

signals:
    void BackToMenu();

private:
    QString pageName;
    QPushButton *btnBack;

    QVBoxLayout *btnPlacement;

};

#endif // STARTGAMEWINDOW_H
