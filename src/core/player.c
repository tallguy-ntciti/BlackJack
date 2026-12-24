#include "core/player.h"
#include <stdio.h>

unsigned int new_player_number = 1;

bool place_bet(PLAYER* player, Money money) {
    if (money > player->bankroll) {
        printf("You cannot bet more than you own dumbass\n");
        return -1;
    }

    player->bankroll -= money;
    player->bet = money;
    return true;
}

bool buy_insurance(PLAYER* player, unsigned int upto_what_percent) {
    //you can ensure upto 50% percent of you bet.
    //100 means 50% and 0 means no insurance

    if (upto_what_percent == 0) {
        return true;
    }

    if (upto_what_percent >= 100) {
        upto_what_percent = 100;
    }

    Money insurance_money = upto_what_percent * player->bankroll / 200;
    player->bankroll -= insurance_money;
    player->insured = true;
    player->insurance_money = insurance_money;
    return true;
}

PLAYER initiazePlayer() {
    
    PLAYER player = {.id = new_player_number, .bankroll = MIN_BANKROLL, .pile = create_pile(new_player_number),
        .bet = 0,.status = IN_PLAY, .insured = false};
    return player;
}

void resetPlayer(PLAYER* player) {
    player->bankroll = MIN_BANKROLL;
    player->bet = 0;
    player->status = IN_PLAY;
    empty_pile(&(player->pile));
    player->insured = false;
    player->insurance_money = 0;
}

