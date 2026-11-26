#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "--- Array of animals ---" << std::endl;
    int count = 4;
    Animal* animals[count];

    for (int i = 0; i < count; i++)
    {
        if (i < count / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    std::cout << "\n--- Sound of animals ---" << std::endl;
    for (int i = 0; i < count; i++)
    {
        std::cout << animals[i]->getType() << " : ";
        animals[i]->makeSound();
    }

    std::cout << "\n--- Destructor of the array ---" << std::endl;
    for (int i = 0; i < count; i++)
    {
        delete animals[i];
    }

    std::cout << "\n--- Test of the deep copy ---" << std::endl;
    Dog basic;
    basic.setIdea(0, "i want to eat snacks");
    basic.setIdea(1, "i want to chase the ball");

    {
        std::cout << "\n--- Creation of tmp by copy of basic ---" << std::endl;
        Dog tmp = basic;

        std::cout << "Idea 0 of basic : " << basic.getIdea(0) << std::endl;
        std::cout << "Idea 0 of tmp   : " << tmp.getIdea(0) << std::endl;

        std::cout << "\n--- Modify the idea of tmp only ---" << std::endl;
        tmp.setIdea(0, "i want to sleep");

        std::cout << "Idea 0 of basic : " << basic.getIdea(0) << std::endl;
        std::cout << "Idea 0 of tmp   : " << tmp.getIdea(0) << std::endl;

        std::cout << "\n--- End of scope : tmp is gonna be destroyed ---" << std::endl;
    }

    std::cout << "\n--- Verify after tmp destroyed that basic ideas still in memory ---" << std::endl;
    std::cout << "Idea 0 of basic : " << basic.getIdea(0) << std::endl;
    std::cout << "Idea 1 of basic : " << basic.getIdea(1) << std::endl;

    std::cout << "\n--- Check the setIdea function with operator assignment constructor ---" << std::endl;
    Cat cat1;
    cat1.setIdea(0, "i should pee on the ground now");
    Cat cat2;
    cat2 = cat1;
    cat2.setIdea(0, "let's sleep instead");
    std::cout << "Cat1 idea 0 : " << cat1.getIdea(0) << std::endl;
    std::cout << "Cat2 idea 0 : " << cat2.getIdea(0) << std::endl;

    std::cout << "\n--- End of programm (Destruction of basic, cat1, cat2) ---" << std::endl;

    // Test classe abstraire de Animal
    // Animal test;
    // Animal* test2 = new Animal();
    return 0;
}
