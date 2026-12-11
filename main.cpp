//Standard
#include <iostream>
#include <vector>

//SDL
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_timer.h>

//Traffic sim
#include "entity.hpp"
#include "updater.hpp"
#include "renderer.hpp"

const int WIDTH = 800;
const int HEIGHT = 600;

int main(int argc, char* argv[]) {
  std::vector<Entity> entities;

  Vehicle v1 = {
    .pos = {200, 200},
    .vel = {100, 0},
    .axis = 1,
    .color = {255, 255, 0, 255}
  };

  Vehicle v2 = {
    .pos = {300, 300},
    .vel = {0, 100},
    .axis = 0,
    .color = {128, 100, 240, 255}
  };

  entities.push_back(v1);
  entities.push_back(v2);

  if (!SDL_Init(SDL_INIT_VIDEO)) { return 1; }
  
  SDL_Window* window = SDL_CreateWindow(
    "Traffic sim",
    WIDTH,
    HEIGHT,
    0
  );

  if (!window) {
    SDL_Quit();
    return 1;
  }

  SDL_Renderer* renderer = SDL_CreateRenderer(window, "opengl");

  if (!renderer) {
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 1;
  }

  //if every thing works
  SDL_SetRenderVSync(renderer, 1);

  //setting up main loop
  bool running = true;
  SDL_Event event;

  Uint64 last_ticks = SDL_GetTicks();

  while (running) {
    //getting delta time
    Uint64 now = SDL_GetTicks();

    float dt = (now - last_ticks) / 1'000.0f;
    last_ticks = now;

    //Events loop
    while (SDL_PollEvent(&event)) {
      if (event.type == SDL_EVENT_QUIT) {
        running = false;
      }

      if (event.type == SDL_EVENT_KEY_DOWN) {
        //quit with escape key
        if (event.key.key == SDLK_ESCAPE) {
          running = false;
        }

      }
    }

    //clear
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderClear(renderer);

    //update
    update_entities(entities, dt);
    if (v1.vel.x == 0) {
      std::cout << v1.pos.x << '\n';
    }

    //render
    draw_entities(entities, renderer);

    SDL_RenderPresent(renderer);
  }

  SDL_DestroyRenderer(renderer);
  SDL_DestroyWindow(window);
  SDL_Quit();
  return  0;
}
