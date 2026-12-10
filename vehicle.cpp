#include "vehicle.hpp"

void move_vehicle(Vec2& pos, const Vec2& vel) {
  pos.x += vel.x;
  pos.y += vel.y;
}
