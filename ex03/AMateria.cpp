#include "AMateria.hpp"

AMateria::AMateria()
{
    std::cout << "Default AMateria constructor called" << std::endl;
}

AMateria::~AMateria()
{
    std::cout << "AMateria Destructor called" << std::endl;
}

AMateria::AMateria(const AMateria &other)
{
    std::cout << "AMateria copy constructor called" << std::endl;
    *this = other;
}

AMateria &AMateria::operator=(const AMateria &other)
{
    std::cout << "AMateria copy assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

AMateria::AMateria(const std::string &type)
{
    std::cout << "AMateria constructor with type called" << std::endl;
    this->type = type;
}

const std::string &AMateria::getType() const
{
    return this->type;
}

virtual void AMateria::use(ICharacter& target)
{

}