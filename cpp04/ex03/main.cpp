#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "MateriaSource.hpp"

int main()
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

	MateriaSource src1;
	src1.learnMateria(new Ice());
	src1.learnMateria(new Cure());
	for (int i = 0; i < 10000; i++)
	{
		src1.learnMateria(new Ice());
		src1.learnMateria(new Cure());
	}
	Character me1("me");
	AMateria* tmp1;
	tmp1 = src1.createMateria("ice");
	me1.equip(tmp1);
	tmp1 = src1.createMateria("cure");
	me1.equip(tmp1);
	for (int i = 0; i < 10000; i++)
	{
		tmp1 = src1.createMateria("ice");
		me1.equip(tmp1);
		tmp1 = src1.createMateria("cure");
		me1.equip(tmp1);
		tmp1 = src1.createMateria("ice");
		me1.equip(tmp1);
		tmp1 = src1.createMateria("cure");
		me1.equip(tmp1);

		me1.unequip(0);
		me1.unequip(1);
		me1.unequip(2);
		me1.unequip(3);
	}
	Character bob1("boo1");
	me1.use(0, bob1);
	me1.use(1, bob1);

	MateriaSource src2(src1);
	MateriaSource src3;
	src3 = src2;

	Character me2 = me1;
	Character me3;
	me3 = me2;

	Character bob2 = bob1;
	Character bob3;
	bob3 = bob2;
	return 0;
}