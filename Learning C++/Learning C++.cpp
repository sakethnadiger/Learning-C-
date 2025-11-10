#include <iostream>
#include <stdio.h>

int main() {
    std::cout << "Hello World!\n";
    
    for (int i = 0; i <= 10; i++) {
        std::cout << "Number: " << i << "\n";

    }
    int count = 0;
    while (count <= 15) {
        std::cout << "We are on number " << count << "\n";
        count++;
    }


    return 0;
}

