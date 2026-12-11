#include "vehicle.hpp"
#include <algorithm>
#include <optional>

void move_vehicle(
  Vec2& pos,
  const Vec2& vel,
  float dt
) {
  //remove moving and just set vel to 0 in stop vehicle
  pos.x += vel.x * dt;
  pos.y += vel.y * dt;
}

void stop_vehicle(
  Vec2& vel,
  const Vec2& pos,
  const std::optional<Vec2>& point,
  float dt
) {
  if (point) {
    Vec2 distance = {
      .x = point->x - pos.x,
      .y = point->y - pos.y
    };
    
    float decceleration_x = (vel.x * vel.x) / (2 * distance.x); 
    float decceleration_y = (vel.y * vel.y) / (2 *distance.y);

    vel = {
      .x = std::max(0.0f, vel.x - decceleration_x * dt),
      .y = std::max(0.0f, vel.y - decceleration_y * dt)
    };
  }
}

std::optional<Vec2> stopping_point(
  const Vehicle& vehicle,
  const std::vector<Vehicle>& vehicles
) {
  return Vec2{0, 0};
}
