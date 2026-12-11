#pragma once
#include <SDL3/SDL.h>
#include "entity.hpp"

//draw_entities
void draw_entities(
  const std::vector<Entity>& entities,
  SDL_Renderer* renderer
);

//draw vehicle
void draw(SDL_Renderer* renderer, const Vehicle& vehicle);
