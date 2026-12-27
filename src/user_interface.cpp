```cpp
#include "user_interface.h"
#include <iostream>
class UserInterface {
public:
    void displayMenu() {
        std::cout << "Welcome to the Pediatric ICU Drug Calculator" << std::endl;
        std::cout << "Please enter your child's weight (kg) and choose a drug:"