#include "core_headers.h"
#include <stdio.h>

int main()
{
    CARD card = create_card(ACE, SPADES);
    DECK deck = create_deck();
    /* print_deck(&deck); */
    cut_deck_by_index(&deck, 21);
    shuffle_deck(&deck);
    print_deck(&deck);
}
