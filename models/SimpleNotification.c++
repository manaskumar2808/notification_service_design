#include "ISimpleNotification.h"
#include <string>
using namespace std;

ISimpleNotification::ISimpleNotification(string content) {
    this->content = content;
}

string ISimpleNotification::getContent() {
    return content;
}