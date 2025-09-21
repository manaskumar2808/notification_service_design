#include "INotificationManager.h"
#include "../models/INotification.h"
#include "../models/ISimpleNotification.h"
#include "../decorators/ITimestampDecorator.h"
#include "../observables/IObservable.h"
#include "../observers/IObserver.h"
#include "../observers/NotificationEngine.h"
#include "../observers/Logger.h"
#include "../strategies/IEmailNotificationStrategy.h"
#include "../strategies/IPushNotificationStrategy.h"
#include <iostream>
#include <vector>
#include <string>
using namespace std;

INotificationManager* INotificationManager::instance = nullptr;

INotificationManager::INotificationManager() {
    observable = new IObservable();
}

INotificationManager* INotificationManager::getInstance()  {
    if(instance == nullptr)
        instance = new INotificationManager();
    return instance;
}

void INotificationManager::addObservers() {
    observable->addObserver(new Logger());
    engine = new NotificationEngine();
    observable->addObserver(engine);
}

void INotificationManager::sendNotification(string content, vector<pair<string,string>> decorators) {
    INotification* notification = new ISimpleNotification(content);
    for(pair<string,string> decorator : decorators) {
        if(decorator.first == "timestamp")
            notification = new ITimestampDecorator(notification, decorator.second);
        else if(decorator.first == "signature")
            notification = new ITimestampDecorator(notification, decorator.second);
    }
    observable->notifyObservers(notification);
    notifications.push_back(notification);
}

void INotificationManager::addChannels(vector<string> channels) {
    for(string channel : channels) {
        if(channel == "email")
            engine->addChannel(new IEmailNotificationStrategy());
        else if(channel == "push")
            engine->addChannel(new IPushNotificationStrategy());
    }
}

void INotificationManager::getNotifications() {
    for(INotification* notification : notifications) {
        cout << notification->getContent() << endl;
    }
}