#include "CSurface.hpp"

SDL_Surface* CSurface::OnLoad(const char* filePath)
{
    SDL_Surface* surface = NULL;
    surface = IMG_Load(filePath);

    return surface;
}

void CSurface::OnDraw(SDL_Renderer* renderer, SDL_Surface* surface, const int destX, const int destY)
{
    if (renderer == NULL || surface == NULL)
    {
        std::cout << "NULL passed to CSurface::OnDraw with default src." << std::endl;
        return;
    }
    
    SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
    if (texture == NULL) {
        std::cout << "SDL_CreateTextureFromSurface in CSurface::OnDraw failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    SDL_Rect destRect = {
        .x = destX,
        .y = destY
    };
    SDL_QueryTexture(texture, NULL, NULL, &destRect.w, &destRect.h);
    
    SDL_RenderCopy(renderer, texture, NULL, &destRect);
}

void CSurface::OnDraw(SDL_Renderer* renderer, SDL_Surface* surface, const int destX, const int destY, const int srcX, const int srcY, const int srcW, const int srcH)
{
    if (renderer == NULL || surface == NULL)
    {
        std::cout << "NULL passed to CSurface::OnDraw with custom src." << std::endl;
        return;
    }
    
    SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
    if (texture == NULL) {
        std::cout << "SDL_CreateTextureFromSurface in CSurface::OnDraw failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    SDL_Rect destRect = {
        .x = destX,
        .y = destY,
        .w = srcW,
        .h = srcH
    };
    
    SDL_Rect srcRect = {
        .x = srcX,
        .y = srcY,
        .w = srcW,
        .h = srcH
    };
    
    SDL_RenderCopy(renderer, texture, &srcRect, &destRect);
}

void CSurface::Transparent(SDL_Surface* surface, Uint8 r, Uint8 g, Uint8 b)
{
    if (surface == NULL) {
        std::cout << "NULL passed to CTexture::Transparent in surface." << std::endl;
        return;
    }
    
    if (SDL_SetColorKey(surface, SDL_TRUE, SDL_MapRGB(surface->format, r, g, b)) < 0) {
        std::cout << "SDL_SetColorKey in CTexture::Transparent failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    // fast blits of color key and alpha blending
    if (SDL_SetSurfaceRLE(surface, SDL_TRUE) < 0) {
        std::cout << "SDL_SetSurfaceRLE in CTexture::Transparent failed: " << SDL_GetError() << std::endl;
        return;
    }
}
