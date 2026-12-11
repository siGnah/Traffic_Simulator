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
  const std::optional<Vec2>& point
) {
  
}

std::optional<Vec2> stopping_point(
  const Vehicle& vehicle,
  const std::vector<Vehicle>& vehicles
) {
  // return the point where the vehicle is, so then in stop vehicle, we can evaluate why we are stopping
  // if it is because a red light, or if its because there is a stoped vehicle in front of it.
}
