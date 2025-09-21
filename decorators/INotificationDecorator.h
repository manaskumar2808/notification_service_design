#ifndef INOTIFICATION_DECORATOR_H
#define INOTIFICATION_DECORATOR_H

#include "../models/INotification.h"

class INotificationDecorator: public INotification {
protected:
    INotification* notification;
public:
    virtual string getContent() = 0;
};

#endif