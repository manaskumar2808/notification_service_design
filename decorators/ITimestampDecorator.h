#ifndef ITIMESTAMP_DECORATOR
#define ITIMESTAMP_DECORATOR

#include "INotificationDecorator.h"
#include <string>
using namespace std;

class INotification;

class ITimestampDecorator: public INotificationDecorator {
    string timestamp;
public:
    ITimestampDecorator(INotification*, string);
    string getContent();
};

#endif