#include "core/deck.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>

DECK create_deck()
{
    DECK deck;
    deck.no_of_cards = 0;
    for (HOUSE house = SPADES; house <= DIAMONDS; house++)
    {
        for (FACE face = ACE; face <= KING; face++)
        {
            CARD card = create_card(face, house);
            deck.deck[deck.no_of_cards++] = card;
        }
    }
    deck.isEmpty = false;
    deck.top = 0;
    assert(deck.no_of_cards == 52);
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

CARD remove_card(DECK* deck) {
    if (!deck->no_of_cards) {
        printf("deck is already full\n returning blank card\n");
        return (CARD){.face = BLANK, .house = BLANK_HOUSE};
    }

    CARD card = deck->deck[deck->top];
    assert(verify_card(card) != false);
    deck->top--;
    deck->no_of_cards--;
    return card;
}

void add_card_to_deck(CARD card, DECK* deck) {
    if (deck->top == 0) {
        printf("deck is aleady full\n");
        return;
    }

    if (!verify_card(card)) {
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

    card.face_up = false;
    deck->deck[deck->top - 1] = card;
    deck->top--;
}
