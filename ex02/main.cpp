/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:20:34 by yesoytur          #+#    #+#             */
/*   Updated: 2026/11/30 16:20:35 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static void	run(const Bureaucrat &b, AForm &f)
{
	std::cout << "> " << b << " with " << f << std::endl;
	b.signForm(f);
	b.executeForm(f);
	std::cout << std::endl;
}

int	main()
{
	std::srand(static_cast<unsigned int>(std::time(0)));

	Bureaucrat	boss("Boss", 1);
	Bureaucrat	mid("Mid", 50);
	Bureaucrat	low("Low", 140);
	Bureaucrat	intern("Intern", 150);

	std::cout << "--- not signed ---" << std::endl;
	PresidentialPardonForm	unsigned_form("Arthur");
	boss.executeForm(unsigned_form);
	std::cout << std::endl;

	std::cout << "--- shrubbery ---" << std::endl;
	ShrubberyCreationForm	shrub("home");
	run(intern, shrub);
	run(low, shrub);
	boss.executeForm(shrub);
	std::cout << std::endl;

	std::cout << "--- robotomy ---" << std::endl;
	RobotomyRequestForm		robo("Bender");
	run(mid, robo);
	for (int i = 0; i < 4; i++)
		boss.executeForm(robo);
	std::cout << std::endl;

	std::cout << "--- presidential pardon ---" << std::endl;
	PresidentialPardonForm	pardon("Ford");
	run(mid, pardon);
	run(boss, pardon);

	std::cout << "--- through base pointer ---" << std::endl;
	AForm	*f = new PresidentialPardonForm("Zaphod");
	boss.signForm(*f);
	boss.executeForm(*f);
	delete f;
	return 0;
}
