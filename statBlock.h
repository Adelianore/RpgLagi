#ifndef STATBLOCK_H
#define STATBLOCK_H

#include "statType.h"

class statBlock
{
    statType intelect;
    statType strenght;

    public :

    void setInt(statType addInt)
    {
        intelect += addInt;
    }

    void setStr(statType addStr)
    {
        strenght += addStr;
    }

    statType getIntelect()
    {
        return intelect;
    }

    statType getStrenght()
    {
        return strenght;
    }

    statBlock()
    {
        intelect = 1;
        strenght = 1;
    }

    statBlock(statType s, statType i)
    {
        intelect = i;
        strenght = s;
    }
};

#endif