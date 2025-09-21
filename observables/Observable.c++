#include "IObservable.h"
#include "../observers/IObserver.h"
#include <iostream>
using namespace std;

void IObservable::addObserver(IObserver* observer) {
    auto it = find(observers.begin(), observers.end(), observer);
    if(it == observers.end())
        observers.push_back(observer);
}

void IObservable::removeObserver(IObserver* observer) {
    auto it = find(observers.begin(), observers.end(), observer);
    if(it == observers.end())
        cout << "No observer found!" << endl;
    else
        observers.erase(it);
}

void IObservable::notifyObservers(INotification* notification) {
    for(IObserver* observer : observers) {
        observer->update(notification);
    }
}

vector<IObserver*> IObservable::getObservers() {
    return observers;
}