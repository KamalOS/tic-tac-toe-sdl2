#pragma once

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#include <iostream>

class CTexture
{
    public:
        static SDL_Texture* OnLoad(SDL_Renderer* renderer, const char* filePath);
        
        static void OnDraw(SDL_Renderer* renderer, SDL_Texture* texture, const int x, const int y);
        static void OnDraw(SDL_Renderer* renderer, SDL_Texture* texture, const int destX, const int destY, const int srcX, const int srcY, const int srcW, const int srcH);
        
        static void FillTexture(SDL_Renderer* Renderer, SDL_Texture* texture, int r, int g, int b, int a);
        
    public:
        CTexture() = default;
};
