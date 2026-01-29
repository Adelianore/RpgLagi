#ifndef PALADIN_H
#define PALADIN_H

#include "statBlock.h"
#include "Hp.h"
#include "leveling.h"

class paladin : public Hp, public statBlock, public leveling
{

    static const Hptype BASEHP = 15;
    static const statType BASEINT = 5;
    static const statType BASESTR = 5;
    
    void statUpgrade() override  
    {
        setMaxHp(BASEHP/2);
        setInt(BASEINT/2);
        setStr(BASESTR/2);
        
    }


    public :

    paladin() : Hp(BASEHP, BASEHP), statBlock(BASESTR, BASEINT) {}



};

#endif