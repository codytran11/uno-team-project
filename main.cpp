#include "game.h"
#include "humanplayer.h"
#include "computerplayer.h"

int main(){
//Creates a human player
  HumanPlayer human("Messi");

//Computer
  ComputerPlayer computer("Goat");

  //Create the game with both of them in

  Game game(human, computer);

  game.setup();

  //Should start playing uno here
    game.play();

  return 0;
}
