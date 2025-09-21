#include "ISignatureDecorator.h"
#include "../models/INotification.h"
#include <string>
using namespace std;

ISignatureDecorator::ISignatureDecorator(INotification* notification, string signature) {
    this->notification = notification;
    this->signature = signature;
}

string ISignatureDecorator::getContent() {
    return notification->getContent() + " [" + signature + "]";
}