#include <iostream>

#include "CoreApp.hpp"

// Ctor
CoreApp::CoreApp() : running(true), window(NULL), renderer(NULL)
{
    // sprites
    tex_grid = NULL;
    surf_x = NULL;
    surf_o = NULL;
    
    grayLayer = NULL;
    
    currentPlayer = 0;
}

int CoreApp::OnExecute()
{       
    if (OnInit() == false) {
        OnCleanup();
        return EXIT_FAILURE;
    }
      
    SDL_Event event;
    
    while (running) {
        while (SDL_PollEvent(&event)) {
            OnEvent(&event);
        }
        
        OnLoop();
        OnRender();
    }
    
    OnCleanup();
    
    return EXIT_SUCCESS;
}

void CoreApp::Reset()
{
    for (int i = 0; i < 9; i++) {
        grid[i] = GRID_TYPE_NONE;
    }
}

void CoreApp::SetCell(int id, int type)
{
    if (id < 0 || id >= 9)
        return;
    if (type < GRID_TYPE_NONE || type > GRID_TYPE_O)
        return;
    
    grid[id] = type;
}

int main(int argc, char* argv[])
{
    CoreApp theGame;
    
    return theGame.OnExecute();
}
