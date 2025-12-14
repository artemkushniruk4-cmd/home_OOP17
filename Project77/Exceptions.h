#include <exception>
#include <string>

class LoginException : public std::exception {
protected:
    std::string message;
public:
    LoginException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override {
        return message.c_str();
    }
};

class ExistLoginException : public LoginException {
public:
    ExistLoginException() : LoginException("Login already exists") {}
};

class InvalidLoginException : public LoginException {
public:
    InvalidLoginException() : LoginException("Invalid login") {}
};

class InvalidPasswordException : public LoginException {
public:
    InvalidPasswordException() : LoginException("Invalid password") {}
};

class WrongPasswordLengthException : public LoginException {
public:
    WrongPasswordLengthException()
        : LoginException("Password length must be more than 7 characters") {
    }
};

class FormatPasswordException : public LoginException {
public:
    FormatPasswordException()
        : LoginException("Password must contain digit, upper, lower case and symbol") {
    }
};
