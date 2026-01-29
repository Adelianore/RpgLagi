#ifndef COUNTERMACHINE_H
#define COUNTERMACHINE_H

#include <stdint.h>

typedef uint16_t counterType;

class counterMachine
{
    counterType currentAmount;
    counterType maxAmount;

    public:

    counterType getCurrentAmount()
    {
        return currentAmount;
    }

    counterType getMaxAmount()
    {
        return maxAmount;
    }

    void decreaseBy(counterType amount)
    {
        currentAmount -= amount;

        if (currentAmount < 0)
        currentAmount = 0;
    }

    void increaseBy(counterType amount)
    {
        currentAmount += amount;

        if (amount + currentAmount > maxAmount)
        currentAmount = maxAmount;

    }

    //True jika berhasil menetapkan jumlah
    //True if amount setting is successful
    bool setMaxAmount(counterType setMax)
    {
        if (setMax < 1 )
        return false;

        maxAmount += setMax;

        if (currentAmount > maxAmount)
        currentAmount = maxAmount;

        return true;
    }

    counterMachine() 
    {
        currentAmount= 1;
        maxAmount = 1;
    }

    counterMachine(counterType CA, counterType MA)
    {
        currentAmount = CA;
        maxAmount = MA;
    }
    

};

#endif