#ifndef INOTIFICATION_STRATEGY_H
#define INOTIFICATION_STRATEGY_H

#include <string>
using namespace std;

class INotificationStrategy {
public:
    virtual string getChannel() = 0;
};

#endif