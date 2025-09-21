#ifndef IOBSERVABLE_H
#define IOBSERVABLE_H

#include <vector>
using namespace std;

class IObserver;
class INotification;

class IObservable {
    vector<IObserver*> observers;
public:
    void addObserver(IObserver*);
    void removeObserver(IObserver*);
    void notifyObservers(INotification*);
    vector<IObserver*> getObservers();
};

#endif