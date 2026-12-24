#include "core/dealer.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

ID dealer_id = 0;
bool already_shuffled = false;
bool insurance_offered = false;

DEALER create_dealer() {
    static DEALER* dealer_pointer = NULL;
    if (!dealer_id) {
        srand(time(NULL));
        DECK deck = create_deck();
        ID id = rand();
        while (id == 0) { id = rand();}
        PILE pile = create_pile(id);
        dealer_id = id;
        DEALER dealer = {.id = id, .deck = &deck, .pile = pile};
        dealer_pointer = &dealer;
        return dealer;
    }
    printf("dealer is already made\n return already made dealer\n");
    return *dealer_pointer;
}

void deal_card(DEALER* dealer) {
    if (dealer->id != dealer_id) {
        printf("invalid dealer");
        return;
    }

    if (!already_shuffled) {
        shuffle_deck(dealer->deck);
        srand(time(NULL));
        int cut_point = rand() % DECK_SIZE;
        cut_deck_by_index(dealer->deck, cut_point);
        already_shuffled = true;
    }
    
    add_card_to_pile(remove_card(dealer->deck), &(dealer->pile), false);
    add_card_to_pile(remove_card(dealer->deck), &(dealer->pile), true);

    for (int player_number = 0; player_number < no_of_players; player_number++) {
        add_card_to_pile(remove_card(dealer->deck), &(all_players[player_number]->pile), true);
        add_card_to_pile(remove_card(dealer->deck), &(all_players[player_number]->pile), true);
    }
}
    
void offer_insurance(const DEALER* dealer) {
    int index = 0;
    while (index<MAX_PILE_SIZE || 
            isBlank(&dealer->pile.pile[index])){
        if (dealer->pile.pile[index].face_up == true) {
            break;
        }
            index++;
    }

    if (index == MAX_PILE_SIZE) {
        printf("no cards are dealt\n");
        insurance_offered = false;
        return;
    }

    if (dealer->pile.pile[index].face == ACE) {
        insurance_offered = true;
        return;
    }
    printf("No insurance on non-Ace card\n");
    insurance_offered = false;
}

void resolve_player(const DEALER* dealer, PLAYER* player) {
    switch (player->status) {
        case BUSTED:
            break;
        case BLACKJACK: 
            player->bankroll += player->bet*5/2;
            break;
        case HIGHER:
            player->bankroll += player->bet*2;
            break;
        case LOWER:
            break;
        case EQUAL:
            if (player->insured && dealer->status == BLACKJACK) {
                player->bankroll += player->insurance_money*3;
            }
            player->status = IN_PLAY;
            player->insurance_money = 0;
            player->insured =  false;
            return;
        default:
            printf("how did we reach here");
            break;
    }
    if (player->insured && dealer->status == BLACKJACK) {
        player->bankroll += player->insurance_money*3;
    }
    player->bet = 0;
    player->insurance_money = 0;
    player->insured =  false;
    player->status = IN_PLAY;
}
