#include "player.h"

Player::Player(std::string name){ // This would store the players name
  name_ = name;
}

Player::~Player(){ //Called when a player is destroyed
}

//Returns players name
std::string Player::getName() const {
  return name_;
}

int Player::getHandSize() const {
  return hand_.size();
}

void Player::addCard(const Card& card){ //This would just add a card to the players hand
  hand_.push_back(card);
}

Card Player::removeCard(int index){
  Card removed = hand_[index]; // save the card before removing it

  hand_.erase(hand_.begin() + index);

  return removed;
}
