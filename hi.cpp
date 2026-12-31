#include <string>
#include <iostream>

struct user_t {
    std::string name;
};

void print_user(user_t& user) {
    std::cout << "My name is " << user.name << " chan" << "\n";
}

// try to get this to run in your terminal
// look up how to compile and run a cpp program

int main() {
    user_t user1;
    user1.name = "Ronnie";
    
    print_user(user1);
    
    return 0;
}