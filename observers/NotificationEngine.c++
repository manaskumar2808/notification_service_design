#include "NotificationEngine.h"
#include "../models/INotification.h"
#include "../strategies/INotificationStrategy.h"
#include <iostream>
using namespace std;

void NotificationEngine::update(INotification* notification) {
    for(INotificationStrategy* channel : channels) {
        cout << "Received notification [" << notification->getContent() << " ] on channel [" << channel->getChannel() << "]" << endl;
    }
}

void NotificationEngine::addChannel(INotificationStrategy* channel) {
    channels.push_back(channel);
}