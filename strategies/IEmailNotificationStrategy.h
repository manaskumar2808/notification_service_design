#ifndef IEMAIL_NOTIFICATION_STRATEGY_H
#define IEMAIL_NOTIFICATION_STRATEGY_H

#include <string>
#include "INotificationStrategy.h"
using namespace std;

class IEmailNotificationStrategy: public INotificationStrategy {
public:
    string getChannel();
};

#endif