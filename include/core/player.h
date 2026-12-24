#ifndef PLAYER_H
#define PLAYER_H

#include "core/pile.h"
#include "core/money.h"
#include "core/rules.h"

#define MIN_BANKROLL 50000
typedef struct PLAYER
{
    ID id;
    PILE pile;
    Money bankroll;
    Money bet;
    Money insurance_money;
    STATUS status;
    bool insured;
} PLAYER;

bool place_bet(PLAYER*, Money);
bool buy_insurance(PLAYER*, unsigned int);
PLAYER initiazePlayer();

#endif
