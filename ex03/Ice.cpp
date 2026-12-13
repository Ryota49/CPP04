#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice() : AMateria()
{
    this->type = "ice";
}

Ice::~Ice()
{
}

Ice::Ice(const Ice &other) : AMateria(other)
{
}

Ice &Ice::operator=(const Ice &other)
{
    if (this != &other)
        AMateria::operator=(other);
    return *this;
}

void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

AMateria* Ice::clone() const
{
    return (new Ice(*this));
}