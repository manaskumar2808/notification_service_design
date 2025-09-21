#ifndef NOTIFICATION_ENGINE
#define NOTIFICATION_ENGINE

#include "IObserver.h"
#include <vector>
using namespace std;

class INotification;
class INotificationStrategy;

class NotificationEngine : public IObserver {
    vector<INotificationStrategy*> channels;
public:
    void update(INotification*);
    void addChannel(INotificationStrategy*);
};

#endif