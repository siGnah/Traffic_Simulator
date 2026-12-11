#pragma once
//Standard
#include <vector>

//Traffic Sim
#include "entity.hpp"

//update entities
void update_entities(
  std::vector<Entity>& entities,
  float dt
);

//update vehicle
void update(
  Vehicle& vehicle,
  const std::vector<Entity>& entities,
  float dt
);
