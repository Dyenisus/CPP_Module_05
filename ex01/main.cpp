/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:20:16 by yesoytur          #+#    #+#             */
/*   Updated: 2026/11/30 16:20:17 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

static void	testConstruct(const std::string &name, int sign, int exec)
{
	try
	{
		Form	f(name, sign, exec);
		std::cout << f << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Cannot create form " << name << ": "
			<< e.what() << std::endl;
	}
}

int	main()
{
	std::cout << "--- form construction ---" << std::endl;
	testConstruct("A1", 1, 150);
	testConstruct("Bad0", 0, 10);
	testConstruct("Bad151", 10, 151);

	std::cout << "--- signing ---" << std::endl;
	Bureaucrat	boss("Boss", 1);
	Bureaucrat	clerk("Clerk", 100);
	Bureaucrat	edge("Edge", 50);
	Form		tax("Tax", 50, 20);
	Form		permit("Permit", 50, 20);

	std::cout << tax << std::endl;
	clerk.signForm(tax);
	edge.signForm(tax);
	std::cout << tax << std::endl;
	boss.signForm(permit);
	std::cout << permit << std::endl;

	std::cout << "--- beSigned throws directly ---" << std::endl;
	try
	{
		Form	secret("Secret", 10, 10);
		secret.beSigned(clerk);
		std::cout << "should not print" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	return 0;
}
