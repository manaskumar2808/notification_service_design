#include "ITimestampDecorator.h"
#include "../models/INotification.h"
#include <string>
using namespace std;

ITimestampDecorator::ITimestampDecorator(INotification* notification, string timestamp) {
    this->notification = notification;
    this->timestamp = timestamp;
}

string ITimestampDecorator::getContent() {
    return notification->getContent() + " [" + timestamp + "]";
}