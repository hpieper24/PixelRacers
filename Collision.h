/*
 * Collision.h
 *
 *  Created on: Dec 6, 2025
 *      Author: Haileyp
 */

#ifndef SRC_COLLISION_H_
#define SRC_COLLISION_H_
#include "Car.h"
#include "Const.h"
#include "SDL_Plotter.h"
#include "AICar.h"

class Collision {
private:
	int roadStart;
	int roadEnd;

public:
	Collision(int rs, int re);

	bool checkWallCollision(const Car& car);
	bool checkAICarCollision(const AICar& aiCar, const Car& player);
	bool hasCollision(const Car& car, AICar* aiCars, int numAICars);
};



#endif /* SRC_COLLISION_H_ */
