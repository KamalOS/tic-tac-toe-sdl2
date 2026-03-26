#pragma once

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#include <iostream>

class CSurface
{
    public:
        static SDL_Surface* OnLoad(const char* filePath);
        
        static void OnDraw(SDL_Renderer* renderer, SDL_Surface* surface, const int x, const int y);
        static void OnDraw(SDL_Renderer* renderer, SDL_Surface* surface, const int destX, const int destY, const int srcX, const int srcY, const int srcW, const int srcH);
        
        static void Transparent(SDL_Surface* surface, Uint8 r, Uint8 g, Uint8 b);
        
    public:
        CSurface() = default;
};
