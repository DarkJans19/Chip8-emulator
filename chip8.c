#include <stdio.h>
#include <SDL.h>
#include <stdbool.h>
#include <stdlib.h>

// I could use functions to initialize SDL
bool init_sdl(void){
  // Initialize SDL
  if(SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_TIMER) != 0){
    SDL_Log("Unable to initialize SDL: %s\n", SDL_GetError());
    return false;
  }

  return true;
}

void final_cleanup(void){
  SDL_Quit();
}

int main(int argc, char *argv[]){
  (void)argc;
  (void)argv;

  // Initialize
  if(!init_sdl()) exit(EXIT_FAILURE);

  printf("Hello world!\n");
  
  final_cleanup();

  exit(EXIT_SUCCESS);
}
