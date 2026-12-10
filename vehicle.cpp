#include "vehicle.hpp"

void move_vehicle(Vec2& pos, const Vec2& vel, float dt) {
  pos.x += vel.x * dt;
  pos.y += vel.y * dt;
}
