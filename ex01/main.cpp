/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vmartel <vmartel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 14:57:16 by vmartel           #+#    #+#             */
/*   Updated: 2025/10/03 16:43:50 by vmartel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <stdio.h>

void add_contact(PhoneBook &p)
{
	p.set_contact();
}

void search_contact(PhoneBook &p)
{
	p.search_contact();	
	p.picking_contact();
}

// int main(int ac, char **av)
// {
//     (void)ac;
//     (void)av;

//     PhoneBook p;
//     std::string cmd;

//     // lire la première commande depuis stdin
//     while (std::getline(std::cin, cmd))
//     {
//         if (cmd == "ADD")
//         {
//             add_contact(p);
//         }
//         else if (cmd == "SEARCH")
//         {
//             search_contact(p);
//         }
//         else if (cmd == "EXIT")
//         {
//             std::cout << "Deleting all your contacts..." << std::endl;
//             break;
//         }
//         else
//         {
//             std::cout << "Error. Type again\n";
//         }
//     }
//     return (0);
// }


//BON MAIN
int main(int ac, char **av)
{
	if (ac != 1)
	{
		std::cout<<"Wrong numbers of args"<<std::endl;
		return (1);
	}
	(void)av;
	PhoneBook p;
	std::string cmd;
	while(1)
	{
		std::getline(std::cin, cmd);
	
		if (cmd == "ADD")
		{
			add_contact(p);
		}
		else if (cmd == "SEARCH")
		{
			search_contact(p);
		}
		else if (cmd == "EXIT")
		{
			std::cout<<"Deleting all your contacts..."<<std::endl;
			break;
		}
		else
		{
			std::cout<<"Error. Type again\n";
		}
	}
	return (0);
}