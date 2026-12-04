#include "humanplayer.h"
#include <iostream>

//The constructor gives the player's name to the Player class right below
HumanPlayer::HumanPlayer(std::string name) : Player(name) {

}

void HumanPlayer::displayHand() const{
for(int i = 0; i < getHandSize(); i++){
  //Shows the card number and card info
  std::cout << i + 1 << ". " << hand_[i].toString() << std::endl;
  }
}

//Lets the human choose a card to play
int HumanPlayer::chooseCard(const Card& topCard){

int choice;
//Show's players card
displayHand();

while(true){
std::cout << "Choose a Card (0 to draw): ";
std:: cin >> choice;

//check if input is a number down here!

if(std::cin.fail()){
std::cin.clear();
std::cin.ignore(1000, '\n');

std::cout << "Invalid input!" << std::endl;
continue;
}

//Forgot to add this
if(!hand_[choice -1].canPlay(topCard)){
std::cout << "You are not allowed to use that!" << std::endl;
continue;
}
//Return -1 if the player wants to draw
  if(choice == 0){
return -1;
  }

if(choice < 1 || choice > getHandSize()){
std::cout << "Invalid card number!" << std::endl;
continue; //I got this from the Code I was working with in VS

  }

return choice -1;

  }
}
