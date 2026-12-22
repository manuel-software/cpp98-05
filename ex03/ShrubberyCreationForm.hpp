#ifndef __SHRUBBERY_CREATION_FORM_H__
# define __SHRUBBERY_CREATION_FORM_H__

# include "Form.hpp"

# include <fstream>

// ************************************************************************** //
//                        ShrubberyCreationForm Class                         //
// ************************************************************************** //

class ShrubberyCreationForm : public Form {

private:

	typedef ShrubberyCreationForm t;

	ShrubberyCreationForm( void );

public:

	ShrubberyCreationForm( std::string const & target );
	ShrubberyCreationForm( ShrubberyCreationForm const & src );
	virtual ~ShrubberyCreationForm( void );
	virtual ShrubberyCreationForm &	operator = ( ShrubberyCreationForm const & rhs );

	virtual void	action( void ) const;

	static Form*	create( std::string const & target );

};

#endif /* __SHRUBBERY_CREATION_FORM_H__ */
