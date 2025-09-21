#ifndef LOGGER_H
#define LOGGER_H

#include "IObserver.h"
class INotification;

class Logger : public IObserver {
public:
    void update(INotification*);
};

#endif