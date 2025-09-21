#include "Logger.h"
#include "../models/INotification.h"
#include <iostream>
using namespace std;

void Logger::update(INotification* notification) {
    cout << "Logged new notification [" << notification->getContent() << "]" << endl;
}