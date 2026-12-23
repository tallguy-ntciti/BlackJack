#ifndef DECK_H
#define DECK_H

#include "card.h"

#define DECK_SIZE 52
#define LAST_CARD_INDEX (DECK_SIZE-1)

typedef struct DECK
{
    CARD deck[DECK_SIZE];
} DECK;

DECK create_deck();
void print_deck(const DECK*);
void shuffle_deck(DECK*);
void cut_deck_by_index(DECK*, int);
void cut_deck_by_card(DECK* , CARD);

#endif

