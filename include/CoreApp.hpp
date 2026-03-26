#pragma once

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#include <iostream>

#include "CTexture.hpp"
#include "CSurface.hpp"
#include "CEvent.hpp"

// Main window dimensions
#define WINDOW_WIDTH (600)
#define WINDOW_HEIGHT (600)

class CoreApp : public CEvent
{
    // main methods
    public:
        bool OnInit();
        void OnEvent(SDL_Event* event);
            void OnExit();
            void OnLMBDown(int x, int y);
        void OnLoop();
        void OnRender();
        void OnCleanup();
    
    public:
        CoreApp(); // Ctor
        int OnExecute(); // main function
    
    // sprites methods
    public:
        void Reset();
        void SetCell(int id, int type);
        
    private:
        bool running;
        SDL_Window* window;
        SDL_Renderer* renderer;
        
    // sprites data
    private:
        SDL_Texture* tex_grid;
        SDL_Surface* surf_x;
        SDL_Surface* surf_o;
        
        SDL_Texture* grayLayer;
        
    private:
        int grid[9];
        enum {
            GRID_TYPE_NONE = 0,
            GRID_TYPE_X,
            GRID_TYPE_O
        };
        int currentPlayer;
};
