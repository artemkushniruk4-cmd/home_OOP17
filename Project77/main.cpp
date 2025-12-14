#include <iostream>
#include "SocialNetwork.h"

int main() {
    SocialNetwork sn;

    try {
        sn.registerUser("admin", "Strong1!");
        sn.loginUser("admin", "Strong1!");
        sn.changePassword("admin", "Strong1!", "NewPass2@");

        std::cout << "All operations successful!" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}
