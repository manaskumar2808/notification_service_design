#include "IEmailNotificationStrategy.h"
#include <string>
using namespace std;

string IEmailNotificationStrategy::getChannel() {
    return "Email";
}