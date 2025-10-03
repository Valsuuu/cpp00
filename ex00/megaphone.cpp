/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vmartel <vmartel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 12:21:32 by vmartel           #+#    #+#             */
/*   Updated: 2025/09/29 13:40:27 by vmartel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

int main( int ac, char **av)
{
	int i;
	int j;

	i = 1;
	j = 0;
	if (ac < 2)
	{
		std::cout << " *LOUD AND UNBEARABLE FEEDBACK NOISE *"<<std::endl;
		return 1;
	}
	while(av[i])
	{
		j = 0;
		while (av[i][j])
		{
			std::cout<< (char)std::toupper(av[i][j]);
			j++;
		}
		if (av[i + 1])
			std::cout<<" ";
		i++;		
	}
	std::cout << std::endl;
	return (0);
}