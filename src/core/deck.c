#include "core/deck.h"

DECK create_deck()
{
    DECK deck;
    for (HOUSE house = SPADES; house <= DIAMONDS; house++)
    {
        for (FACE face = ACE; face <= KING; face++)
        {
            CARD card = {face, house};
            deck.deck[house * face - 1] = card;
        }
    }
    return deck;
}

void print_deck(const DECK* deck)
{
    for (int i = 0; i < 52; i++)
    {
    }
}

