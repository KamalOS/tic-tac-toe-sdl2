#include "CTexture.hpp"

SDL_Texture* CTexture::OnLoad(SDL_Renderer* renderer, const char* filePath)
{
    SDL_Texture* texture = NULL;
    texture = IMG_LoadTexture(renderer, filePath);
    if (texture == NULL) {
        std::cout << "IMG_LoadTexture in CTexture::OnLoad failed." << std::endl;
        std::cout << IMG_GetError() << std::endl;
    }
    
    return texture;
}

void CTexture::OnDraw(SDL_Renderer* renderer, SDL_Texture* texture, const int destX, const int destY)
{
    if (renderer == NULL || texture == NULL)
    {
        std::cout << "NULL passed to CTexture::OnDraw with default src." << std::endl;
        return;
    }
    
    SDL_Rect destRect = {
        .x = destX,
        .y = destY
    };
    SDL_QueryTexture(texture, NULL, NULL, &destRect.w, &destRect.h);
    
    SDL_RenderCopy(renderer, texture, NULL, &destRect);
}

void CTexture::OnDraw(SDL_Renderer* renderer, SDL_Texture* texture, const int destX, const int destY, const int srcX, const int srcY, const int srcW, const int srcH)
{
    if (renderer == NULL || texture == NULL)
    {
        std::cout << "NULL passed to CTexture::OnDraw with custom src." << std::endl;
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

void CTexture::FillTexture(SDL_Renderer* renderer, SDL_Texture* texture, int r, int g, int b, int a)
{
    int errorCode = 0;
    
    errorCode = SDL_SetRenderTarget(renderer, texture);
    if (errorCode < 0) {
        std::cout << "SDL_SetRenderTarget in CTexture::FillTexture failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    errorCode = SDL_SetRenderDrawBlendMode(renderer, SDL_BLENDMODE_BLEND);
    if (errorCode < 0) {
        std::cout << "SDL_SetRenderDrawBlendMode in CTexture::FillTexture failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    errorCode = SDL_SetRenderDrawColor(renderer, r, g, b, a);
    if (errorCode < 0) {
        std::cout << "SDL_SetRenderDrawColor in CTexture::FillTexture failed: " << SDL_GetError() << std::endl;
        return;
    }
    
    errorCode = SDL_RenderFillRect(renderer, NULL);
    if (errorCode < 0) {
        std::cout << "SDL_RenderFillRect in CTexture::FillTexture failed: " << SDL_GetError() << std::endl;
        return;
    }
}
