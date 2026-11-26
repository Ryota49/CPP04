#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* Animal1 = new Animal();
    const Animal* Animal2 = new Dog();
    const Animal* Animal3 = new Cat();
    const WrongAnimal* Animal4 = new WrongCat;
    std::cout << "Type of Animal Dog : " << Animal1->getType() << " " << std::endl;
    std::cout << "Type of Animal Dog : " << Animal2->getType() << " " << std::endl;
    std::cout << "Type of Animal Cat : " << Animal3->getType() << " " << std::endl;
    std::cout << "Type of Wrong Animal WrongCat : " << Animal4->getType() << " " << std::endl;
    std::cout << "Sound of Animal : ";
    Animal1->makeSound();
    std::cout << "Sound of Dog : ";
    Animal2->makeSound();
    std::cout << "Sound of Cat : ";
    Animal3->makeSound();
    std::cout << "Sound of WrongCat : ";
    Animal4->makeSound();

    delete Animal4;
    delete Animal3;
    delete Animal2;
    delete Animal1;
    return (0);
}
