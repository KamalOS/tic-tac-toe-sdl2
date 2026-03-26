#include "CoreApp.hpp"

void CoreApp::OnRender()
{
    SDL_SetRenderTarget(renderer, NULL);
    SDL_SetRenderDrawBlendMode(renderer, SDL_BLENDMODE_BLEND);
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255); // Background
    SDL_RenderClear(renderer);
    
    // Render sprites
    CTexture::OnDraw(renderer, tex_grid, 0, 0);
    
    for (int i = 0; i < 9; i++) {
        int x = (i%3) * 200;
        int y = (i/3) * 200;
        
        if (grid[i] == GRID_TYPE_X) {
            CSurface::OnDraw(renderer, surf_x, x, y);
        }
        else if (grid[i] == GRID_TYPE_O) {
            CSurface::OnDraw(renderer, surf_o, x, y);
        }
    }
    
    SDL_RenderPresent(renderer);
}
