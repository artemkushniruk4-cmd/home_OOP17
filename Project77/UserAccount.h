#include <string>

class UserAccount {
    std::string login;
    std::string password;

public:
    UserAccount(const std::string& l, const std::string& p);

    std::string getLogin() const;
    bool checkPassword(const std::string& p) const;
    void setPassword(const std::string& newPass);
};
