#ifndef INOTIFICATION_H
#define INOTIFICATION_H

#include <string>
using namespace std;

class INotification {
protected:
    string content;
public:
    virtual string getContent() = 0;
};

#endif