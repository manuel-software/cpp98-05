#include "Bureaucrat.hpp"

int	main( void )
{
	Bureaucrat bob = Bureaucrat("bob", 1);

	LOG(bob);

	// test bad construction
	try {
		bob = Bureaucrat("bob", 0);
	}
	catch (Bureaucrat::GradeTooHighException & e) {
		ERROR(e.what());
	}

	try {
		bob = Bureaucrat("bob", 151);
	}
	catch (Bureaucrat::GradeTooLowException & e) {
		ERROR(e.what());
	}

	// test out of bounds increment
	try {
		bob.incGrade();
	}
	catch (Bureaucrat::GradeTooHighException & e) {
		ERROR(e.what());
	}

	bob = Bureaucrat("bob", 150);

	// test out of bounds decrement
	try {
		bob.decGrade();
	}
	catch (Bureaucrat::GradeTooLowException & e) {
		ERROR(e.what());
	}

	return 0;
}
