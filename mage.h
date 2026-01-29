#ifndef MAGE_H
#define MAGE_H

#include "statBlock.h"
#include "Hp.h"
#include "leveling.h"

class mage : public Hp, public statBlock, public leveling
{

    static const Hptype BASEHP = 12;
    static const statType BASEINT = 12;
    static const statType BASESTR = 3;

    void statUpgrade() override  
    {
        setMaxHp(BASEHP/2);
        setInt(BASEINT/2);
        setStr(BASESTR/2);
        
    }


    public :

    mage() : Hp(BASEHP, BASEHP), statBlock(BASESTR, BASEINT) {}



};

#endif