#include <list>
#include "Game.h"
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
using namespace std;

Game::Game(){
    isRunning = false;
}


void Game::initialize(){

    SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[]){

        SDL_SetAppMetadata("Escape From V1", 0.1alpha);

        if(!SDL_Init(SDL_INIT_VIDEO)){
            SDL_Log("Failed to initialize SDL: $s", SDL_GetError());
        }

        if(!SDL_CreateWindowAndRenderer("Hi", 640, 480, SDL_WINDOW_RESIZABLE, &window, &renderer)){
            SDL_Log("Failed to initialize window/renderer: %s", SDL_GetERROR());
            return SDL_APP_FAILURE;
        }

        return SDL_APP_CONTINUE;

    };

}

void Game::inputHandler(){

}

void Game::quit(){

}

void Game::render(){

}

void Game::run(){

}

void Game::update(float dt){

}


