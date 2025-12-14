#include <vector>
#include "UserAccount.h"
#include "Exceptions.h"

class SocialNetwork {
    std::vector<UserAccount> accounts;

    void checkPasswordFormat(const std::string& pass);

public:
    void registerUser(const std::string& login, const std::string& pass);
    void loginUser(const std::string& login, const std::string& pass);
    void changePassword(const std::string& login,
        const std::string& oldPass,
        const std::string& newPass);
};
