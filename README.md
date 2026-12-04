# Uno Team Project

## Overview

A terminal-based, simplified UNO game written in C++. A human plays against a computer using a 40-card deck with four colors and numbers 0–9.

Each player starts with seven cards. Players take turns playing a card that matches the top discard's color or number, or drawing a card. The first player to empty their hand wins.

Inheritance: HumanPlayer and ComputerPlayer inherit from Player
Polymorphism: provide different implementations of the virtual chooseCard() function.

## Division of Work

### Cody Tran
- card.h and card.cpp
- deck.h and deck.cpp
- game.h and game.cpp

### Gabriel Castillo
- player.cpp and updates to player.h
- humanplayer.h and humanplayer.cpp
- computerplayer.h and computerplayer.cpp
- main.cpp
