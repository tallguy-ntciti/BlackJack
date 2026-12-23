#include "core/deck.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

DECK create_deck()
{
    DECK deck;
    for (HOUSE house = SPADES; house <= DIAMONDS; house++)
    {
        for (FACE face = ACE; face <= KING; face++)
        {
            CARD card = create_card(face, house);
            deck.deck[13 * (house -1) + face - 1] = card;
        }
    }
    return deck;
}

void print_deck(const DECK* deck)
{
    for (int i = 0; i < DECK_SIZE; i++)
    {
        print_card(&deck->deck[i]);
    }
}

void cut_deck_by_index(DECK* deck, int cut_point)
{
    if (cut_point > DECK_SIZE || cut_point < 1)
    {
        printf("Invalid card index\n");
        return; 
    }
    if (cut_point == 1)
    {
        return;
    }

    if(cut_point == 2)
    {
        CARD first_card = deck->deck[0];
        for (int i = 0; i < LAST_CARD_INDEX; i++)
        {
            deck->deck[i] = deck->deck[i+1];
        }
        deck->deck[LAST_CARD_INDEX] = first_card;
    }
    else {
        for (int i = 1; i<cut_point; i++) {
            cut_deck_by_index(deck, 2);
        }
    }
}

void cut_deck_by_card(DECK* deck, CARD card)
{
    bool isValid = verify_card(card);

    if (!isValid) {
        return;
    }

    size_t index = 0;
    while (index < DECK_SIZE && (deck->deck[index].face != card.face || deck->deck[index].house != card.house)) {
        index += 1;
    }

    if (index >= DECK_SIZE) {
        printf("No card of provide match exists\n");
        return;
    }
    
    cut_deck_by_index(deck, index+1);
}

void shuffle_deck(DECK* deck) {
    //using modern fisher-yates shuffle
    size_t last_index = LAST_CARD_INDEX;
    srand(time(NULL));
    
    while (last_index != 0)
    {
        CARD temp = deck->deck[last_index];
        int random_index = rand() % (last_index + 1);
        deck->deck[last_index] = deck->deck[random_index];
        deck->deck[random_index] = temp;
        last_index--;
    }
}


