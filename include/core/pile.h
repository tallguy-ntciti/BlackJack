#ifndef PILE_H
#define PILE_H

#include "card.h"
#include <sys/types.h>

#define MAX_PILE_SIZE 6

typedef u_int32_t ID;

typedef struct PILE
{
    CARD pile[MAX_PILE_SIZE];
    bool isFull;
} PILE;

PILE create_pile(ID);
void print_pile(const PILE* pile);
bool isValidPile(const PILE pile);
bool add_card_to_pile(CARD card, PILE* pile);
bool empty_pile(PILE *pile);

#endif
