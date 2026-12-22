#ifndef __PRESIDENTIAL_PARDON_FORM_H__
# define __PRESIDENTIAL_PARDON_FORM_H__

# include "Form.hpp"

// ************************************************************************** //
//                       PresidentialPardonForm Class                         //
// ************************************************************************** //

class PresidentialPardonForm : public Form {

private:

	typedef PresidentialPardonForm t;

	PresidentialPardonForm( void );

public:

	PresidentialPardonForm( std::string const & target );
	PresidentialPardonForm( t const & src );
	virtual ~PresidentialPardonForm( void );
	virtual PresidentialPardonForm &	operator = ( t const & rhs );

	virtual void	action( void ) const;

	static Form*	create( std::string const & target );

};

#endif /* __PRESIDENTIAL_PARDON_FORM_H__ */
