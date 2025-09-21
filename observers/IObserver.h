#ifndef IOBSERVER_H
#define IOBSERVER_H

class INotification;

class IObserver {
public:
    virtual void update(INotification*) = 0;
};

#endif