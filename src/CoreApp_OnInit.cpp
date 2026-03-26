#include "CoreApp.hpp"

bool CoreApp::OnInit()
{  
    // Initialize SDL2 with VIDEO subsystem
    const unsigned int sdlInitFlags = SDL_INIT_VIDEO; 
    if (SDL_Init(sdlInitFlags) < 0) {
        std::cout << "SDL_Init failed: " << SDL_GetError() << std::endl;
        return false;
    }
    
    // Create a window
    window = SDL_CreateWindow("CoreApp",
                                SDL_WINDOWPOS_CENTERED,
                                SDL_WINDOWPOS_CENTERED,
                                WINDOW_WIDTH,
                                WINDOW_HEIGHT,
                                SDL_WINDOW_SHOWN
                            );
    if (window == NULL) {
        std::cout << "SDL_CreateWindow failed: " << SDL_GetError() << std::endl;
        return false;
    }
    
    // Create renderer
    renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    if (renderer == NULL) {
        std::cout << "SDL_CreateRenderer failed: " << SDL_GetError() << std::endl;
        return false;
    }
    
    // Initialize SDL2_image with PNG
    int imgFlags = IMG_INIT_PNG;
    int imgInit = IMG_Init(imgFlags);
    if ((imgInit&imgFlags) != imgFlags) {
        std::cout << "IMG_Init failed: " << IMG_GetError() << std::endl;
        return false;
    }
    
    // Load sprites
    tex_grid = CTexture::OnLoad(renderer, "res/gfx/grid.png");
    if (tex_grid == NULL) {
        std::cout << "tex_grid loading failed: " << IMG_GetError() << std::endl;
        return false;
    }
    surf_x = CSurface::OnLoad("res/gfx/x.png");
    if (surf_x == NULL) {
        std::cout << "surf_x loading failed: " << IMG_GetError() << std::endl;
        return false;
    }
    surf_o = CSurface::OnLoad("res/gfx/o.png");
    if (surf_o == NULL) {
        std::cout << "surf_o loading failed: " << IMG_GetError() << std::endl;
        return false;
    }
    
    // Delete pink background in X and O images
    CSurface::Transparent(surf_x, 255, 0, 255);
    CSurface::Transparent(surf_o, 255, 0, 255);
    Reset();
    
    // Pause screen
    // TODO: Improve: packed, test error code
    grayLayer = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_RGBA8888, SDL_TEXTUREACCESS_TARGET, WINDOW_WIDTH, WINDOW_HEIGHT);
    SDL_SetTextureBlendMode(grayLayer, SDL_BLENDMODE_BLEND);
    CTexture::FillTexture(renderer, grayLayer, 0, 0, 0, 200);
    
    return true;
}
