#include "login.hpp"

bool Login::validateUser(std::string username, std::string password) {
    return username == "admin" && password == "password123";
}
