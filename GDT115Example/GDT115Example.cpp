// GDT115Example.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <vector>


int main()
{
    // Seed for random number generation
    srand(static_cast<unsigned>(time(0)));
    std::cout << "Hello World!!\n";
    // Create player
    std::cout << "Enter your player's name:";
    std::string playerName;
    std::cin >> playerName;
    // Initialize player object

   // Initialize dungeon object

   char move;    
   // Main game loop
   while (true) {
       // Display dungeon map
       
        std::cout << "Enter move (w/a/s/d): ";       
        std::cin >> move;
        // Move player and handle invalid moves
        // 
        // Check for exit condition
         
        // Check for enemy encounter
        
        // Handle combat and items
        
        // Check for game over conditions

        }
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
