#ifndef ISIMPLE_NOTIFICATION_H
#define ISIMPLE_NOTIFICATION_H

#include "INotification.h"

class ISimpleNotification : public INotification {
public:
    ISimpleNotification(string);
    string getContent();
};

#endif