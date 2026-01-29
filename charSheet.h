#ifndef CHARSHEET_H
#define CHARSHEET_H

#include <stdint.h>
#include <memory>
#include <string>
#include "counterMachine.h"
#include "statBlock.h"

typedef uint16_t expType;
typedef uint16_t lvlType;


class charSheet : public statBlock
{
    lvlType nextLvlAt = 100;
    lvlType currentLvl;
    expType currentXp;
    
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

    lvlType nextLvl()
    {
        return nextLvlAt;
    }

    charSheet()
    {
        currentLvl = 1;
        currentXp = 0;
        HP = std::make_unique<counterMachine>();
       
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


    std::unique_ptr<counterMachine>HP;

};

class playerChar : public charSheet
{
    public :
    



    private :

};



class paladin : public charSheet
{

    static const counterType BASEHP = 15;
    static const statType BASEINT = 5;
    static const statType BASESTR = 5;
    
    void statUpgrade() override  
    {
        HP->setMaxAmount(BASEHP/2);
        setInt(BASEINT/2);
        setStr(BASESTR/2);
        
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
        setInt(BASEINT);
        setStr(BASESTR);   
    }

};




#endif