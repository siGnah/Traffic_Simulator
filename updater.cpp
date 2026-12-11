#include <variant>
#include <iostream>

#include "updater.hpp"

void update_entities(
  std::vector<Entity>& entities,
  float dt
) {
  for (auto& entity: entities) {
    std::visit([&] (auto& e) {
      if constexpr (requires { update(e, entities, dt); }) {
        update(e, entities, dt);
      } else {
        update(e, dt);
      }
    }, entity);
  }
}

//vehicle update
void update(
  Vehicle& vehicle,
  const std::vector<Entity>& entities,
  float dt
) {

  std::optional<Vec2> point;

  point = Vec2{.x = 600, .y = 200};

  Vec2 pos = {.x = 400, .y= 200};

  if (vehicle.pos.x >= 400){
    stop_vehicle(vehicle.vel, vehicle.pos, point, dt);
  }
  move_vehicle(vehicle.pos, vehicle.vel, dt);
  //auto point = stopping_point(vehicle.pos, entities);
  //

}


