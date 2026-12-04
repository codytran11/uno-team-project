#include "computerplayer.h"

//Gives the computer a name something like that
ComputerPlayer::ComputerPlayer(std::string name) : Player(name){
  
}

//Lets the computer choose
int ComputerPlayer::chooseCard(const Card& topCard){
  for(int i = 0; i < getHandSize(); i++){

    //check if the card can be played
    if(hand_[i].canPlay(topCard)){
      return i;
    }
  }
  //If no card can be played,
  return -1;
}
