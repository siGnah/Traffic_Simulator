#include "renderer.hpp"

void draw_entities(
  const std::vector<Entity>& entities,
  SDL_Renderer* renderer
) {
  for (auto& entity: entities) {
    std::visit([&] (auto& e) {
      draw(renderer, e);
    }, entity);
  }
}

//draw_vehicle
void draw(SDL_Renderer *renderer, const Vehicle& vehicle) {
  //pass
  SDL_FRect rect;

  //if it's horizontal
  if (vehicle.axis == 1) {
    rect = {vehicle.pos.x, vehicle.pos.y, 100, 40};
  }
  //if it's vertical
  else {
    rect = {vehicle.pos.x, vehicle.pos.y, 40, 100};
  }

  SDL_SetRenderDrawColor(
    renderer,
    vehicle.color.r,
    vehicle.color.g,
    vehicle.color.b,
    vehicle.color.a
  );

  SDL_RenderFillRect(renderer, &rect);
}
