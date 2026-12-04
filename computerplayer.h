#ifdef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "player.h"

//ComputerPlayer gets the same basic function as player!!!
class ComputerPlayer : public Player{
public:

computerPlayer(std:: string name);

//Lets get the computer to pick a card!

int chooseCard(const Card& topCard) override;
};

#endif
