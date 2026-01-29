#include <iostream>
#include "charSheet.h"

int main()
{

    playerSheet aceng(new paladin());

    for (int i = 0; i < 2; i++ )
    {
        std::cout   << aceng.getClassName()<<'\t' << aceng.getCurrentLvl() << '\n'
                    << "-XP \t:" << aceng.getCurrentXp() << "/" << aceng.nextLvl() << '\n'
                    << "-Max Hp \t:" << aceng.getMaxAmount() << '\n'
                    << "-Intelegence \t:"<< aceng.getIntelect() << '\n'
                    << "-Strenght \t:" << aceng.getStrenght()<< '\n';
        aceng.expGain(400);
    }

    return 0;
}