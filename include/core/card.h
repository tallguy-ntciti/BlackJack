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
    KING,
    BLANK,
} FACE;

typedef enum HOUSE
{
    INVALID_HOUSE,
    SPADES,
    HEARTS,
    CLOVERS,
    DIAMONDS,
    BLANK_HOUSE,
} HOUSE;

typedef struct CARD 
{
    FACE face;
    HOUSE house;
    bool face_up;
} CARD;

CARD create_card(FACE face, HOUSE house);
bool isEqual(const CARD*, const CARD*);
bool isBlank(const CARD*);
bool verify_card(const CARD card);
void print_card(const CARD* );

#endif


