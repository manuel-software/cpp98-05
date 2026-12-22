#ifndef __ROBOTOMY_REQUEST_FORM_H__
# define __ROBOTOMY_REQUEST_FORM_H__

# include "Form.hpp"

// to set seed for random number
# include <cstdlib>
# include <ctime>

// ************************************************************************** //
//                          RobotomyRequestForm Class                         //
// ************************************************************************** //

class RobotomyRequestForm : public Form {

private:

	typedef RobotomyRequestForm t;

	RobotomyRequestForm( void );

public:

	RobotomyRequestForm( std::string const & target );
	RobotomyRequestForm( t const & src );
	virtual ~RobotomyRequestForm( void );
	virtual RobotomyRequestForm &	operator = ( t const & rhs );

	virtual void	action( void ) const;

	static Form*	create( std::string const & target );

};

#endif /* __ROBOTOMY_REQUEST_FORM_H__ */
