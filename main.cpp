#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

//Traffic sim
#include "vehicle.hpp"
#include "renderer.hpp"

const int WIDTH = 800;
const int HEIGHT = 600;

int main() {
  Vehicle vehicle {
    {200.f, 300.f},
    {0, 1},
    0,
    {255, 0, 255, 255}
  };
  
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

  //setting up main loop
  bool running = true;
  SDL_Event event;

  while (running) {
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
    move_vehicle(vehicle.pos, vehicle.vel);
    //render
    draw_vehicle(renderer, vehicle);

    SDL_RenderPresent(renderer);
  }

  SDL_DestroyRenderer(renderer);
  SDL_DestroyWindow(window);
  SDL_Quit();
  return  0;
}
