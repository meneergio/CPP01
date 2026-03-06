/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwindey <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:28:37 by gwindey           #+#    #+#             */
/*   Updated: 2026/03/05 15:44:38 by gwindey          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

std::string	replaceAll(std::string content, std::string s1, std::string s2)
{
	std::string	result;
	size_t		pos = 0;
	size_t		found;

	if (s1.empty())
		return (content);
	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result.append(s2);
		pos = found + s1.length();
	}
	result.append(content, pos, std::string::npos);
	return (result);
}

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: ./sed <filename> <s1> <s2>" << std::endl;
		return (1);
	}

	std::string		filename = argv[1];
	std::string		s1 = argv[2];
	std::string		s2 = argv[3];

	std::ifstream	infile(filename.c_str());
	if (!infile.is_open())
	{
		std::cerr << "Error: could not open file " << filename << std::endl;
		return (1);
	}

	std::stringstream	buffer;
	buffer << infile.rdbuf();
	infile.close();
	std::string	content = buffer.str();

	std::string		outname = filename + ".replace";
	std::ofstream	outfile(outname.c_str());
	if (!outfile.is_open())
	{
		std::cerr << "Error: could not create file " << outname << std::endl;
		return (1);
	}

	outfile << replaceAll(content, s1, s2);
	outfile.close();

	return (0);
}
