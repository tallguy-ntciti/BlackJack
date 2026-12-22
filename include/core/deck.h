#ifndef DECK_H
#define DECK_H

#include "card.h"

typedef struct DECK
{
    CARD deck[52];
} DECK;

DECK create_deck();
void print_deck(const DECK*);
void shuffle_deck(DECK*);
void cut_deck_by_index(DECK*, int);
void cut_deck_by_card(DECK* , CARD);

#endif

