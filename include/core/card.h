#ifndef CARD_H
#define CARD_H

#include <stdbool.h>

typedef enum FACE
{
    INVALID_FACE,
    ACE,
    TWO,
    THREE,
    FOUR,
    FIVE,
    SIX,
    SEVEN,
    EIGHT,
    NINE,
    TEN,
    JACK,
    QUEEN,
    KING
} FACE;

typedef enum HOUSE
{
    INVALID_HOUSE,
    SPADES,
    HEARTS,
    CLOVERS,
    DIAMONDS
} HOUSE;

typedef struct CARD 
{
    FACE face;
    HOUSE house;
} CARD;

CARD create_card(FACE face, HOUSE house);
bool verify_card(const CARD card);
void print_card(const CARD* );

#endif


