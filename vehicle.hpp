#pragma once

#include <SDL3/SDL_pixels.h>
#include <optional>
#include <vector>

struct Vec2 {
 float x;
 float y; 
};

struct Vehicle {
  Vec2 pos;
  Vec2 vel;
  bool moving;
  int axis;
  SDL_Color color;
};

void move_vehicle(
  Vec2& pos,
  const Vec2& vel,
  float dt
); 

void stop_vehicle(
  Vec2& vel,
  const Vec2& pos,
  const std::optional<Vec2>& point,
  float dt
);

template<typename T>
std::optional<Vec2> stopping_point(
  const Vec2& pos,
  const std::vector<T>& vehicles
);
