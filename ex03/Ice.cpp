#include "Ice.hpp"

Ice::Ice() : AMateria()
{
    std::cout << "Default Ice constructor called" << std::endl;
    this->type = ice;
}

Ice::~Ice()
{
    std::cout << "Ice destructor called" << std::endl;
}

Ice::Ice(const Ice &other) : AMateria(other)
{
    std::cout << "Ice copy constructor called" << std::endl;
}

Ice &Ice::operator=(const Ice &other)
{
    std::cout << "Ice copy assignment operator called" << std::endl;
    if (this != &other)
        AMateria::operator=(other);
    return *this;
}

void Ice::use(ICharacter& target)
{
    std::cout << "heals " << target << "'s wounds" << std::endl;
}