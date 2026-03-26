#include "CoreApp.hpp"

void CoreApp::OnCleanup()
{
    // Shutdown SDL_image
    IMG_Quit();
    
    // Shutdown SDL2 and its components
    if (grayLayer != NULL) {
        SDL_DestroyTexture(grayLayer);
        grayLayer = NULL;
    }
    
    if (surf_o != NULL) {
        SDL_FreeSurface(surf_o);
        surf_o = NULL;
    }
    
    if (surf_x != NULL) {
        SDL_FreeSurface(surf_x);
        surf_x = NULL;
    }
    
    if (tex_grid != NULL) {
        SDL_DestroyTexture(tex_grid);
        tex_grid = NULL;
    }
    
    if (window != NULL) {
        SDL_DestroyWindow(window);
        window = NULL;
    }
    SDL_Quit();
}
