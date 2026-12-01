#include "Player.h"

Player::Player(){
    health = 100;
}

void Player::takeDamage(int damage){
    health -= damage;
}

int Player::getHealth() const {
    return health;
}