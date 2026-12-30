/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:27:29 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/26 14:39:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

/* Copy all before the s1, put s2, and put the rest skipping s1 */
static std::string	replaceLines(std::string line, std::string s1, std::string s2)
{
	std::string	result;
	size_t	pos = 0;
	size_t	foundposs;

	while ((foundposs = line.find(s1, pos)) != std::string::npos)
	{
		result += line.substr(pos, foundposs - pos);
		result += s2;
		pos = foundposs + s1.length();
	}
	result += line.substr(pos);

	return (result);
}

/* Main function to create a replaced file */
int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "ERROR: Usage: ./sed_is_for_losers <filename> <s1> <s2>."
			<< std::endl;
		return (1);
	}
	std::string	filename = av[1];
	std::string	s1 = av[2];
	std::string	s2 = av[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 cannot be empty." << std::endl;
		return (1);
	}

	std::ifstream inputFile(filename.c_str());
	if (!inputFile.is_open())
	{
		std::cerr << "Error: File can't be opened." << std::endl;
		return (1);
	}

	std::stringstream buffer;
	buffer << inputFile.rdbuf();
	std::string content = buffer.str();
	inputFile.close();

	std::string finalResult = replaceLines(content, s1, s2);

	std::ofstream outputFile((filename + ".replace").c_str());
	if (!outputFile.is_open())
	{
		std::cerr << "Error: Couldn't create .replace file." << std::endl;
		inputFile.close();
		return (1);
	}
	outputFile << finalResult;
	outputFile.close();
}
