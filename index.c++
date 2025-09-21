#include <iostream>
#include <string>
#include <vector>
#include "./singletons/INotificationManager.h"
using namespace std;

int main() {
    INotificationManager* notificationManager = INotificationManager::getInstance();

    notificationManager->addObservers();
    notificationManager->addChannels({"email", "push"});
    notificationManager->sendNotification("Sample notification 1", {});
    notificationManager->sendNotification("Sample notification 2", {{"timestamp", "2025-09-21T17:07:31Z"}});
    notificationManager->sendNotification("Sample notification 3", {{"timestamp", "2025-09-21T17:08:31Z"}, {"signature", "CUSTOMER SUPPORT"}});

    return 0;
}