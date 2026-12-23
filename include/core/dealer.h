#ifndef DEALER_H
#define DEALER_H

#define MAX_PILE 6

#include "core/card.h"
#include "core/deck.h"
#include "core/player.h"
#include "core/money.h"

extern int no_of_players;
extern PLAYER* all_players[];

#define MAX_CASINO_MONEY 50000000

typedef struct DEALER
{
    unsigned int ID;
    DECK* deck;
} DEALER;

void deal_card(DEALER* dealer);
void explain_rules(const DEALER* dealer);
void offer_insurance(const DEALER* dealer);
void resolve_player(const DEALER*, PLAYER*);

#endif
