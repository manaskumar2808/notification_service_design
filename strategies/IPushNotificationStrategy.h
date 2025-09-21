#ifndef IPUSH_NOTIFICATION_STRATEGY_H
#define IPUSH_NOTIFICATION_STRATEGY_H

#include <string>
#include "INotificationStrategy.h"
using namespace std;

class IPushNotificationStrategy: public INotificationStrategy {
public:
    string getChannel();
};

#endif