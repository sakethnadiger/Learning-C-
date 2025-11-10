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

    std::cout << "Enter a number: ";
    int x;
	std::cin >> x;

	if (x % 2 == 0) {
		std::cout << x << " is an even number.\n";
	}
	else {
		std::cout << x << " is an odd number.\n";
	}
    return 0;
}

