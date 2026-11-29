#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "player.h"

//Human player inherits from player
class HumanPlayer : public Player {
public:
HumanPlayer(std::string name);

void displayHand() const;

int chooseCard(const Card& topCard) override;



};

#endif
