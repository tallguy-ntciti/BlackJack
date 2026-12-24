#include "core/card.h"
#include <stdio.h>

CARD create_card(FACE face, HOUSE house)
{
    bool invalid_face = false, invalid_house = false;
    if (face < ACE || face > KING)
    {
        printf("Invalid face name\n");
        invalid_face = true;
    }
    
    if (house < SPADES || house > DIAMONDS)
    {
        printf("Invalid house name\n");
        invalid_house = true;
    }

    if (invalid_face || invalid_house)
    {
        CARD invalid_card = {INVALID_FACE, INVALID_HOUSE};
        return invalid_card;
    }
    CARD card = {.face =face, .house = house, .face_up = false};
    return card;
}

bool verify_card(const CARD card)
{
    bool invalid_face = false, invalid_house = false;
    if (card.face < ACE || card.face > KING)
    {
        printf("Invalid face name\n");
        invalid_face = true;
    }
    if (card.house < SPADES || card.house > DIAMONDS)
    {
        printf("Invalid house name\n");
        invalid_house = true;
    }
    if (invalid_face || invalid_house)
    {
        CARD invalid_card = {INVALID_FACE, INVALID_HOUSE};
        return false;
    }

    return true;
}

bool isEqual(const CARD* card1, const CARD* card2) {
    if (!verify_card(*card1) || !verify_card(*card2)) {
        printf("Please enter valid card names\n Returning false\n");
        return false;
    }
    if (card1->face != card2->face || card1->house != card2->house) {
        return false;
    }
    return true;
}

bool isBlank(const CARD* card) {
    if (!verify_card(*card)) {
        printf("Invalid card passed\n Returning false\n");
        return false;
    }
    if (card->face == BLANK || card->house ==BLANK_HOUSE) {
        return true;
    }
    return false;
}


const char *const house_names[] = {
    [INVALID_HOUSE] = "Invalid_house",
    [SPADES]   = "Spades",
    [HEARTS]   = "Hearts",
    [CLOVERS]    = "Clovers",
    [DIAMONDS] = "Diamonds",
    [BLANK_HOUSE] = "",
};

const char *const face_names[] = {
    [INVALID_FACE] = "Invalid_face",
    [ACE]   = "Ace",
    [TWO]   = "Two",
    [THREE] = "Three",
    [FOUR]  = "Four",
    [FIVE]  = "Five",
    [SIX]   = "Six",
    [SEVEN] = "Seven",
    [EIGHT] = "Eight", [NINE]  = "Nine",
    [TEN]   = "Ten",
    [JACK]  = "Jack",
    [QUEEN] = "Queen",
    [KING]  = "King",
    [BLANK] = "",
};

void print_card(const CARD * card)
{
    if (!isBlank(card)) {
        printf("%s of %s\n", face_names[card->face], house_names[card->house]);
    } else {
        printf("\n");
    }
}
