#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure() : AMateria()
{
    this->type = "cure";
}

Cure::~Cure()
{
}

Cure::Cure(const Cure &other) : AMateria(other)
{
}

Cure &Cure::operator=(const Cure &other)
{
    if (this != &other)
        AMateria::operator=(other);
    return *this;
}

void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}

AMateria* Cure::clone() const
{
    return (new Cure(*this));
}