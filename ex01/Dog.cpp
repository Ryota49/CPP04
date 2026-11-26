#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Default dog constructor called" << std::endl;
    this->_type = "Dog";
    this->DogBrain = new Brain();
}

Dog::~Dog()
{
    delete this->DogBrain;
    std::cout << "Dog destructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
    this->DogBrain = new Brain(*other.DogBrain);
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        delete this->DogBrain;
        this->DogBrain = new Brain(*other.DogBrain);
    }
    return *this;
}

void Dog::makeSound() const
{
    std::cout << "Woof!" << std::endl;
}

void Dog::setIdea(int index, std::string idea)
{
    if (index >= 0 && index < 100)
        this->DogBrain->ideas[index] = idea;
}

std::string Dog::getIdea(int index) const
{
    if (index >= 0 && index < 100)
        return this->DogBrain->ideas[index];
    return "Error : Index is invalid";
}