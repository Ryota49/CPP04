#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Default cat constructor called" << std::endl;
    this->_type = "Cat";
    this->CatBrain = new Brain();
}

Cat::~Cat()
{
    delete this->CatBrain;
    std::cout << "Cat destructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    this->CatBrain = new Brain(*other.CatBrain);
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        delete this->CatBrain;
        this->CatBrain = new Brain(*other.CatBrain);
    }
    return *this;
}

void Cat::makeSound() const
{
    std::cout << "Meow!" << std::endl;
}

void Cat::setIdea(int index, std::string idea)
{
    if (index >= 0 && index < 100)
        this->CatBrain->ideas[index] = idea;
}

std::string Cat::getIdea(int index) const
{
    if (index >= 0 && index < 100)
        return this->CatBrain->ideas[index];
    return "Error : Index is invalid";
}