/*
* Author: Kevin Ramirez
* Date: 5/13/2026
* Program: Jackpot.cpp
* Purpose: Reveiwing fundemental through this old programming assignments, focusing on applying a formula(arithematic) to get result
* 
* 
* Programming assignments MO1 - 2
* You are in charge of handing out the winnings for the lottery.
* Write a program that gets the jackpot total and how many winners there are from the user.
* Divide the jackpot amongst the winners, making sure the first winner gets 2x what everyone else gets.
* 
* This small program will be a short procedural program exercise
* Will for:
* 1. Jackpot amount
* 2. Ask for number of winners
* 3. Double 1st place winnings compare to other winners
*/
#include <iostream>


int main()
{

	std::cout << "Jackpot Winner Calculator\n";

	// declaring and initializing variables
	int amount = 0; 
	int num_winners = 0;


	// asking user for input data
	std::cout << "Enter the jackpot amount: ";
	std::cin >> amount;
	
	std::cout << "Enter number of winners: ";
	std::cin >> num_winners;
	
	// perform calculations
	int first_place = 0;

	first_place = amount / (num_winners + 1) * 2; // since winner get 2x they account for as an extra person in the winnings. Atleast how I interpret to get this formula.

	std::cout << "The first winner gets: $" << first_place << '\n';
	std::cout << "All other winners get: $" << (amount - first_place) / (num_winners - 1); // here we take the difference and divide it to the remianing winners.

	return 0;
}