/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:21:13 by yesoytur          #+#    #+#             */
/*   Updated: 2026/11/30 16:21:14 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstddef>

Intern::Intern()
{
}

Intern::Intern(const Intern &other)
{
	(void)other;
}

// The intern has no state, so there is nothing to copy.
Intern &Intern::operator=(const Intern &other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

AForm *Intern::createShrubbery(const std::string &target) const
{
	return new ShrubberyCreationForm(target);
}

AForm *Intern::createRobotomy(const std::string &target) const
{
	return new RobotomyRequestForm(target);
}

AForm *Intern::createPardon(const std::string &target) const
{
	return new PresidentialPardonForm(target);
}

// Table of names + pointers to member functions instead of if/else;
// a member pointer needs an object: called as (this->*creators[i])(...).
AForm *Intern::makeForm(const std::string &name,
	const std::string &target) const
{
	typedef AForm *(Intern::*Creator)(const std::string &) const;

	static const std::string	names[] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};
	static const Creator		creators[] = {
		&Intern::createShrubbery,
		&Intern::createRobotomy,
		&Intern::createPardon
	};
	const int					count = sizeof(names) / sizeof(names[0]);

	for (int i = 0; i < count; i++)
	{
		if (names[i] == name)
		{
			AForm	*form = (this->*creators[i])(target);

			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
	}
	std::cout << "Intern cannot create \"" << name
		<< "\": no such form exists." << std::endl;
	return NULL;
}
