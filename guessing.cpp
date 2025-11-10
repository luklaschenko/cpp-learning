#include <iostream>
#include <cstdlib>


int main() {

    int guesses = 10;
    int randnum = rand() % 101;

    while (guesses > 0) {

        std::cout << "Guess a number between 1 - 100 \n";
        int guessed;
        std::cin >> guessed;

        if (guessed == randnum) {

            std::cout << "The correct number was " << randnum << "! \n";
            break;

        } else if (guessed > randnum) {

            std::cout << "That was too high! \n";

        } else if (guessed < randnum) {

            std::cout << "That was too low! \n";

        } 
        
        guesses = guesses - 1;
    
        
    }
    std::cout << "You've run out of guesses";
    return 0;

}