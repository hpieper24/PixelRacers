#ifndef POINTS_H_
#define POINTS_H_
#include "Const.h"

class PointsManager {
private:
    int score;
    int baseSpeed;
    float speedMultiplier;
    int carsPassed;
    int obstaclesAvoided;
    int frameCounter;

public:
    PointsManager();
    void reset();
    void update();
    void addCarPass();
    void addObstacleAvoided();
    void updateSpeed(int playerSpeed);

    int getScore() const { return score; }
    int getCarsPassed() const { return carsPassed; }
    int getObstaclesAvoided() const { return obstaclesAvoided; }
    float getSpeedMultiplier() const { return speedMultiplier; }
};

#endif
