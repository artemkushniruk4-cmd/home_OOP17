#include "SocialNetwork.h"
#include <cctype>

void SocialNetwork::checkPasswordFormat(const std::string& pass) {
    if (pass.length() <= 7)
        throw WrongPasswordLengthException();

    bool digit = false, upper = false, lower = false, symbol = false;

    for (char c : pass) {
        if (isdigit(c)) digit = true;
        else if (isupper(c)) upper = true;
        else if (islower(c)) lower = true;
        else symbol = true;
    }

    if (!(digit && upper && lower && symbol))
        throw FormatPasswordException();
}

void SocialNetwork::registerUser(const std::string& login, const std::string& pass) {
    for (auto& u : accounts)
        if (u.getLogin() == login)
            throw ExistLoginException();

    checkPasswordFormat(pass);
    accounts.emplace_back(login, pass);
}

void SocialNetwork::loginUser(const std::string& login, const std::string& pass) {
    for (auto& u : accounts) {
        if (u.getLogin() == login) {
            if (!u.checkPassword(pass))
                throw InvalidPasswordException();
            return;
        }
    }
    throw InvalidLoginException();
}

void SocialNetwork::changePassword(const std::string& login,
    const std::string& oldPass,
    const std::string& newPass) {
    for (auto& u : accounts) {
        if (u.getLogin() == login) {
            if (!u.checkPassword(oldPass))
                throw InvalidPasswordException();

            checkPasswordFormat(newPass);
            u.setPassword(newPass);
            return;
        }
    }
    throw InvalidLoginException();
}
