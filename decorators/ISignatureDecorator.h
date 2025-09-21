#ifndef ISIGNATURE_DECORATOR
#define ISIGNATURE_DECORATOR

#include "INotificationDecorator.h"
#include <string>
using namespace std;

class INotification;

class ISignatureDecorator: public INotificationDecorator {
    string signature;
public:
    ISignatureDecorator(INotification*, string);
    string getContent();
};

#endif