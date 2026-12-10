#pragma once
#include <SDL3/SDL_pixels.h>

struct Vec2 {
 float x;
 float y; 
};

struct Vehicle {
  Vec2 pos;
  Vec2 vel;
  int axis;
  SDL_Color color;
};

void move_vehicle(Vec2& pos, const Vec2& vel, float dt); 
