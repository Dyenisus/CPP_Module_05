/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:19:54 by yesoytur          #+#    #+#             */
/*   Updated: 2026/11/30 16:19:55 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

static void	testConstruct(const std::string &name, int grade)
{
	try
	{
		Bureaucrat	b(name, grade);
		std::cout << b << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Cannot create " << name << " (" << grade << "): "
			<< e.what() << std::endl;
	}
}

int	main()
{
	std::cout << "--- construction ---" << std::endl;
	testConstruct("Alice", 1);
	testConstruct("Bob", 150);
	testConstruct("Carl", 0);
	testConstruct("Dave", 151);

	std::cout << "--- increment at top ---" << std::endl;
	try
	{
		Bureaucrat	top("Top", 2);
		top.incrementGrade();
		std::cout << top << std::endl;
		top.incrementGrade();
		std::cout << "should not print" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "--- decrement at bottom ---" << std::endl;
	try
	{
		Bureaucrat	low("Low", 149);
		low.decrementGrade();
		std::cout << low << std::endl;
		low.decrementGrade();
		std::cout << "should not print" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "--- copy / assign ---" << std::endl;
	Bureaucrat	a("Eve", 42);
	Bureaucrat	b(a);
	Bureaucrat	c("Frank", 100);
	c = a;
	std::cout << b << std::endl << c << std::endl;
	return 0;
}
