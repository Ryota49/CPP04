#include "Animal.hpp"

Animal::Animal() : _type("Duck")
{
    std::cout << "Default animal constructor called" << std::endl;
}

Animal::~Animal()
{
    std::cout << "Animal destructor called" << std::endl;
}

Animal::Animal(const Animal &other)
{
    std::cout << "Animal copy constructor called" << std::endl;
    *this = other;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Animal copy assignment operator called" << std::endl;
    if (this != &other)
        this->_type = other._type;
    return *this;
}

std::string Animal::getType() const
{
    return (this->_type);
}

void Animal::makeSound() const 
{
    std::cout << "Quack!" << std::endl;
}