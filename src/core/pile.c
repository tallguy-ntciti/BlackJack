#include "core/pile.h"
#include <stdio.h>


PILE create_pile(ID id)
{
    PILE pile;
    for (int i = 0; i<MAX_PILE_SIZE; i++)
    {
        pile.pile[i] = create_card(BLANK,BLANK_HOUSE);
    }
    pile.isFull = false;
    return pile;
}

bool isValidPile(const PILE pile) {
    for (int i = 0; i<MAX_PILE_SIZE; i++) {
        if (!verify_card(pile.pile[i])) {
            return false;
        } 
    }
    return true;
}

void print_pile(const PILE* pile)
{
    if (!isValidPile(*pile)) {
        printf("Invalid pile arguments");
        return;
    }
    for (int i = 0; i < MAX_PILE_SIZE; i++)
    {
        if (!pile->pile[i].face_up || pile->pile[i].face == BLANK || pile->pile[i].house == BLANK_HOUSE)
        {
            continue;
        }
        print_card(&(pile->pile[i]));
    }
}

bool add_card_to_pile(CARD card, PILE* pile, bool face_up)
{
    //to add valid id
    if (!verify_card(card)) {
        printf("Invalid card argument");
        return false;
    }
    if (!isValidPile(*pile)) {
        printf("Invalid pile arguments");
        return false;
    }

    if (pile->isFull) {
        printf("Pile is already full\n");
        return 0;
    }
    
    for (int i = 0; i<MAX_PILE_SIZE; i++) {
        if (isBlank(&(pile->pile[i]))) {
            if (face_up) { card.face_up = true;}
            pile->pile[i] = card;
            return true;
        }
    }
    printf("How is the pile full?\n Returning false\n"); 
    return false;
}

bool empty_pile(PILE* pile) {
    if (!isValidPile(*pile)) {
        printf("Invalid pile arguments");
        return false;
    }

    for (int i = 0; i<MAX_PILE_SIZE; i++) {
        pile->pile[i] = (CARD){.face = BLANK, .house = BLANK_HOUSE};
    }

    return true;
}
    
