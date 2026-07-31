#ifndef PAGEINTERFACE_H
#define PAGEINTERFACE_H
#include <QString>

class PageInterface
{
public:
    virtual ~PageInterface() = default;

    virtual QString GetPageName() const = 0;

    virtual void onPageShow() = 0;
    virtual void onPageHide() = 0;
    virtual void resetState() = 0;

    virtual bool canClose()  {return true;}
};

#endif // PAGEINTERFACE_H
