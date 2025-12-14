#include "UserAccount.h"

UserAccount::UserAccount(const std::string& l, const std::string& p)
    : login(l), password(p) {
}

std::string UserAccount::getLogin() const {
    return login;
}

bool UserAccount::checkPassword(const std::string& p) const {
    return password == p;
}

void UserAccount::setPassword(const std::string& newPass) {
    password = newPass;
}
