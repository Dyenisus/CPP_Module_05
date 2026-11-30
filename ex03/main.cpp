/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:21:20 by yesoytur          #+#    #+#             */
/*   Updated: 2026/11/30 16:21:21 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static void	useForm(const Intern &intern, const Bureaucrat &b,
	const std::string &name, const std::string &target)
{
	AForm	*form = intern.makeForm(name, target);

	if (!form)
	{
		std::cout << std::endl;
		return ;
	}
	std::cout << *form << std::endl;
	b.signForm(*form);
	b.executeForm(*form);
	delete form;
	std::cout << std::endl;
}

int	main()
{
	std::srand(static_cast<unsigned int>(std::time(0)));

	Intern		someRandomIntern;
	Bureaucrat	boss("Boss", 1);

	{
		AForm	*rrf;

		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		delete rrf;
		std::cout << std::endl;
	}
	useForm(someRandomIntern, boss, "shrubbery creation", "garden");
	useForm(someRandomIntern, boss, "robotomy request", "Bender");
	useForm(someRandomIntern, boss, "presidential pardon", "Arthur");
	useForm(someRandomIntern, boss, "coffee making", "office");
	useForm(someRandomIntern, boss, "", "nobody");
	return 0;
}
