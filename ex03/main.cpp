#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include <iostream>

int main()
{
    std::cout << "=== 1. test of the subject ===" << std::endl;
    {
        IMateriaSource* src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        ICharacter* me = new Character("me");

        AMateria* tmp;
        tmp = src->createMateria("ice");
        me->equip(tmp);
        tmp = src->createMateria("cure");
        me->equip(tmp);

        ICharacter* bob = new Character("bob");

        me->use(0, *bob);
        me->use(1, *bob);

        delete bob;
        delete me;
        delete src;
    }

    std::cout << "\n=== 2. inventory full, equip/unequip/use & invalid index ===" << std::endl;
    {
        IMateriaSource* src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        Character* player = new Character("Jean");
        Character* player2 = new Character("Adrien");

        AMateria* m0 = src->createMateria("ice");
        AMateria* m1 = src->createMateria("cure");
        AMateria* m2 = src->createMateria("ice");
        AMateria* m3 = src->createMateria("cure");
        player->equip(m0);
        player->equip(m1);
        player->equip(m2);
        player->equip(m3);

        AMateria* extra = src->createMateria("ice");
        player->equip(extra);
        delete extra;

        AMateria* unknown = src->createMateria("fire");
        player->equip(unknown);

        player->unequip(1);
        delete m1;

        player->use(1, *player2);
        player->use(-1, *player2);
        player->use(4, *player2);
        player->unequip(-1);
        player->unequip(4);
        player->unequip(1);
        player->use(0, *player2);
        player->use(2, *player2);
        player->use(3, *player2);

        delete player2;
        delete player;
        delete src;
    }

    std::cout << "\n=== 3. deep copy ===" << std::endl;
    {
        IMateriaSource* src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        Character* original = new Character("Original");
        original->equip(src->createMateria("ice"));
        original->equip(src->createMateria("cure"));

        Character copy(*original);
        Character assigned("Temp");
        assigned = *original;

        delete original;

        Character target("Target");
        copy.use(0, target);
        copy.use(1, target);
        assigned.use(0, target);
        assigned.use(1, target);

        delete src;
    }

    return 0;
}
