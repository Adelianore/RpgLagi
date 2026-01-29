#ifndef CHARSHEET_H
#define CHARSHEET_H

#include <stdint.h>
#include <memory>
#include <string>
#include "counterMachine.h"
#include "statBlock.h"
#include "counterMachine.h"

typedef uint16_t statType;
typedef uint16_t expType;
typedef uint16_t lvlType;


class charSheet
{
    lvlType nextLvlAt = 100;
    lvlType currentLvl;
    expType currentXp;
    statType intelect;
    statType strenght;

    std::string pcClass;

    
    bool lvlUp()
    {
        if(currentXp >= nextLvlAt)
        {
            currentLvl++;
            statUpgrade();
            nextLvlAt += 100;
            
            return true;
        }
        return false;
    }
    

    public  :

    virtual std::string getClassName() = 0;
    virtual void statUpgrade() = 0;

    charSheet()
    {
        currentLvl = 1;
        currentXp = 0;
        HP = std::make_unique<counterMachine>();
       
    }

    counterType getMaxAmount()
    {
      return  HP->getMaxAmount();
    }


    lvlType nextLvl()
    {
        return nextLvlAt;
    }

    void expGain(expType gaining)
    {
       currentXp += gaining;
       while(lvlUp()) {}
    }

    lvlType getCurrentLvl()
    {
        return currentLvl;
    }

    expType getCurrentXp()
    {
        return currentXp;
    }

    statType getIntelect()
    {
        return intelect;
    }

    statType getStrenght()
    {
        return strenght;
    }

    void setStat(statType i, statType s)
    {
        intelect = i;
        strenght = s;
    }

    void increaseStat(statType i, statType s)
    {
        intelect += 1;
        strenght += s;
    }

    std::unique_ptr<counterMachine>HP;
};

class playerSheet
{
    private :
    charSheet* pcClass;

    public :
    playerSheet(charSheet* v) : pcClass(v){}

    lvlType getCurrentLvl() {return pcClass->getCurrentLvl(); }
    lvlType nextLvl() {return pcClass->nextLvl();}
    expType getCurrentXp() {return pcClass->getCurrentXp();}
    counterType getMaxAmount(){return pcClass->HP->getMaxAmount();}
    statType getStrenght(){return pcClass->getStrenght();}
    statType getIntelect(){return pcClass->getIntelect();}
    std::string getClassName(){return pcClass->getClassName();}

    void expGain(expType gaining){pcClass->expGain(gaining);}    
};

class paladin : public charSheet
{

    static const counterType BASEHP = 15;
    static const statType BASEINT = 5;
    static const statType BASESTR = 5;
        

    void statUpgrade() override  
    {
        HP->setMaxAmount(BASEHP/2);
        increaseStat(BASEINT/2, BASESTR/2);
    }

    public :

    std::string getClassName() override
    {
        std::string cN = "Paladin";
        return cN;
    }

    paladin() : charSheet()
    {
        HP->setMaxAmount(BASEHP);
        HP->increaseBy(BASEHP);
        setStat(BASEINT, BASESTR);
    }
};

#endif