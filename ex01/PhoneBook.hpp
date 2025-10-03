/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vmartel <vmartel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:13:55 by vmartel           #+#    #+#             */
/*   Updated: 2025/10/03 18:26:10 by vmartel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_CLASS_H
# define PHONEBOOK_CLASS_H

#include <iostream>
#include<cctype>
#include "Contact.hpp"
#include <stdio.h>
#include <limits>


class PhoneBook
{
	private:
		
		Contact c[8];
		int i;
		int count;
		
	public:
	PhoneBook(): i(0), count(0) {}
	
	void	set_contact()
	{
		(void)i;
		Contact temp;
		if (!temp.getInfo(temp))
		{
			std::cout<<" Problem on contacts infos"<<std::endl;
			return ;
		};
		if (count < 8) 
		{
        	c[count] = temp;
       	 	count++;
    	}
		else 
		{
        	for (int j = 7; j > 0; j--) 
			{
            	c[j] = c[j - 1];
        	}
        c[0] = temp;
    	}
	}

	void search_contact()
	{
		int j;

		j = 0;
		while(j < count)
		{
			c[j].display_contact(j);
			j++;
		}
	}

	void picking_contact()
	{
		char d;
		int cpt;
		int index;
		
		cpt = 0;
		for (int h = 0; h < 8; h++)
		{
			if (!c[h].isempty(c[h]))
				cpt++;
		}
		std::cout<< " Which contact do you wanna see ?\n";
		std::cin>> d;
		index = d - '0';
		if (index >= cpt)
		{
			std::cout<< "not in my phonebook ! maybe soon\n" <<std::endl;
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return ;
		}
		if (d < '0' ||d > '7' )
		{
			if (std::cin.peek() != EOF)
				std::cout<< "Not existing... between 0 and 7 please.";
			else
				std::cout << "\ng";
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return ;
		}
		
		c[index].display_full_contact();
		
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	
	}
	
	
};

#endif