#ifndef DEALER_H
#define DEALER_H

#include "core/card.h"
#include "core/deck.h"
#include "core/player.h"
#include "core/money.h"
#include "core/rules.h"

extern int no_of_players;
extern PLAYER* all_players[];
extern ID dealer_id;
extern bool already_shuffled;
extern bool insurance_offered;

#define MAX_CASINO_MONEY 50000000

typedef struct DEALER
{
    ID id;
    DECK* deck;
    PILE pile;
    STATUS status;
} DEALER;

DEALER create_dealer();
void deal_card(DEALER* dealer);
// void explain_rules(const DEALER* dealer);
void offer_insurance(const DEALER* dealer);
void resolve_player(const DEALER*, PLAYER*);

#endif
