#ifndef MENUPAGE_H
#define MENUPAGE_H
#include <QWidget>
#include "PageInterface.h"
#include <QPushButton>
#include <QVBoxLayout>

class MenuPage : public QWidget, public PageInterface
{
    Q_OBJECT
public:
    MenuPage(QWidget *parent);

    QString GetPageName() const override;
    void onPageShow() override ;
    void onPageHide() override ;
    void resetState() override ;

signals:
    void startGame();
    void exitApp();
    void openSettings();

private:
    QString pageName;

    QPushButton *btnStartGame;
    QPushButton *btnSettings;
    QPushButton *btnExit;

    QVBoxLayout *btnPlacement;
};

#endif // MENUPAGE_H
