#include "Cure.hpp"

Cure::Cure() : AMateria()
{
    std::cout << "Default Cure constructor called" << std::endl;
    this->type = cure;
}

Cure::~Cure()
{
    std::cout << "Cure destructor called" << std::endl;
}

Cure::Cure(const Cure &other) : AMateria(other)
{
    std::cout << "Cure copy constructor called" << std::endl;
}

Cure &Cure::operator=(const Cure &other)
{
    std::cout << "Cure copy assignment operator called" << std::endl;
    if (this != &other)
        AMateria::operator=(other);
    return *this;
}

void Cure::use(ICharacter& target)
{
    std::cout << "shoots an ice bolt at " << target << std::endl;
}