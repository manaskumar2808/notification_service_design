#ifndef INOTIFICATION_MANAGER_H
#define INOTIFICATION_MANAGER_H

#include <vector>
#include <string>
using namespace std;

class INotification;
class IObservable;
class NotificationEngine;
class Logger;

class INotificationManager {
    static INotificationManager* instance;
    IObservable* observable;
    NotificationEngine* engine;
    Logger* logger;
    vector<INotification*> notifications;
    INotificationManager();
public:
    static INotificationManager* getInstance();

    void addObservers();

    void sendNotification(string, vector<pair<string,string>>);

    void addChannels(vector<string>);

    void getNotifications();
};

#endif