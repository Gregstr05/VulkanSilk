//
// Created by Gregstr on 18/09/2026.
//

#include <iostream>

#include "sandbox/ClearApp.hpp"
#include "sandbox/Triangle/TriangleApp.hpp"
#include "app/Entry.hpp"

int main()
{
	std::string input;

	std::cout << "===================" << std::endl;
	std::cout << "Triangle:\t 1 " << std::endl;
	std::cout << "Clear:\t\t 2 " << std::endl;
	std::cout << "===================" << std::endl;

	std::cout << "Input: ";

	std::cin >> input;
	int selection;
	try
	{
		selection = stoi(input);
	} catch (std::invalid_argument e)
	{
		std::cerr << "Invalid input: " << e.what() << std::endl;
		return silk::RunApp<TriangleApp>("Triangle");
	}
	switch (selection)
	{
		case 1:
			return silk::RunApp<TriangleApp>("Silk Sandbox");
		case 2:
			return silk::RunApp<ClearApp>("Clear Sandbox");

		default:
			return silk::RunApp<ClearApp>("Clear Sandbox");
	}

}
