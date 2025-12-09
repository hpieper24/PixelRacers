/*
 * Collision.cpp
 *
 *  Created on: Dec 6, 2025
 *      Author: Haileyp
 */

#include "Collision.h"
#include <iostream>

using namespace std;

Collision::Collision(int rs, int re) : roadStart(rs), roadEnd(re) {}

bool Collision::checkWallCollision(const Car& car) {
	point carLoc = car.getLoc();
	int carSize = car.getSize();

	if ((carLoc.y - carSize / 2 <= roadStart) || (carLoc.y + carSize / 2 >= roadEnd)) {
		return true;
	}

	return false;
}

bool Collision::checkAICarCollision(const AICar& aiCar, const Car& player) {
	point playerLoc = player.getLoc();
	int playerSize = player.getSize();

	point aiLoc = aiCar.getLocation();
	int aiSize = aiCar.getSize();

	int playerLeft = playerLoc.y - playerSize / 2;
	int playerRight = playerLoc.y + playerSize / 2;
	int playerTop = playerLoc.x - playerSize / 2;
	int playerBottom = playerLoc.x + playerSize / 2;

	int aiLeft = aiLoc.y - aiSize / 2;
	int aiRight = aiLoc.y + aiSize / 2;
	int aiTop = aiLoc.x - aiSize / 2;
	int aiBottom = aiLoc.x + aiSize / 2;

	bool collided = (playerRight > aiLeft && playerLeft <
			aiRight && playerBottom > aiTop && playerTop < aiBottom);

	return collided;

}

bool Collision::hasCollision(const Car& car, AICar* aiCars, int numAICars) {
	if (checkWallCollision(car)) return true;

	for (int i = 0; i < numAICars; i++) {
		if(checkAICarCollision(aiCars[i], car)) {
			return true;
		}
	}

	return false;
}


