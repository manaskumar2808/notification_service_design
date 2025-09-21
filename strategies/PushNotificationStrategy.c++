#include "IPushNotificationStrategy.h"
#include <string>
using namespace std;

string IPushNotificationStrategy::getChannel() {
    return "Push";
}