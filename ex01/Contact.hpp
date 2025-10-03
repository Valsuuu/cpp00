/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vmartel <vmartel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 16:00:08 by vmartel           #+#    #+#             */
/*   Updated: 2025/10/03 18:25:48 by vmartel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_CLASS_H
# define CONTACT_CLASS_H

#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>



class Contact
{
	private:
	
	std::string firstName;
	std::string lastName;
	std::string nickName;
	std::string phoneNumber;
	std::string darkestSecret;
	
	public:

	Contact(){}
	
int getInfo(Contact &c)
{
	std::cout << "First Name :";
	std::getline(std::cin, c.firstName);
	if (c.firstName.empty())
	{
		std::cout << "First Name cannot be empty!" << std::endl;
		return (0);
	}

	std::cout << "Last Name :";
	std::getline(std::cin, c.lastName);
	if (c.lastName.empty())
	{
		std::cout << "Last Name cannot be empty!" << std::endl;
		return (0);
	}

	std::cout << "Nickname :";
	std::getline(std::cin, c.nickName);
	if (c.nickName.empty())
	{
		std::cout << "Nickname cannot be empty!" << std::endl;
		return (0);
	}

	std::cout << "Phone Number :";
	std::getline(std::cin, c.phoneNumber);
	if (c.phoneNumber.empty())
	{
		std::cout << "Phone Number cannot be empty!" << std::endl;
		return (0);
	}
	
	std::cout << "Darkest Secret :";
	std::getline(std::cin, c.darkestSecret);
	if (c.darkestSecret.empty())
	{
		std::cout << "Darkest Secret cannot be empty!" << std::endl;
		return (0);
	}

	std::cout << std::endl;
	return (1);
}


	int aboveTen(std::string str)
	{
		if (str.length() > 10)
			return (1);
		else
			return (0);
			
	}

	void formatString(std::string str)
	{
		if (aboveTen(str))
		{
			std::string goodstr;
			goodstr = str.substr(0, 10);
			goodstr[goodstr.length() - 1] = '.';
			str = goodstr;
		}
		std::cout<< std::setw(10)<< str;
		std::cout<< "|";
	}
	
	void display_contact(int i)
	{
		std::stringstream ss;
		
		ss << i;
		std::cout << std::setw(10) << "Index" << "|";
		std::cout << std::setw(10) << "First Name" << "|";
		std::cout << std::setw(10) << "Last Name" << "|";
		std::cout << std::setw(10) << "Nickname" << "|" << std::endl;

		formatString(ss.str());
		formatString(firstName);
		formatString(lastName);
		formatString(nickName);
		std::cout<<std::endl;
		
		
    }

	 void display_full_contact()
    {
        std::cout << "First Name     : " << firstName << std::endl;
        std::cout << "Last Name      : " << lastName << std::endl;
        std::cout << "Nickname       : " << nickName << std::endl;
        std::cout << "Phone Number   : " << phoneNumber << std::endl;
        std::cout << "Darkest Secret : " << darkestSecret << std::endl;
        std::cout << std::endl;
    }

	int isempty(Contact c)
	{
	 if (c.firstName.empty())
        return 1;
    else
        return 0;
	}

};


#endif