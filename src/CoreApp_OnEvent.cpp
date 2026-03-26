#include "CoreApp.hpp"

void CoreApp::OnEvent(SDL_Event* event)
{
    CEvent::OnEvent(event);
}

void CoreApp::OnExit()
{
    running = false;
}

void CoreApp::OnLMBDown(int x, int y)
{
    if (x < 0 || y < 0 || x > 600 || y > 600)
        std::cout << "Outside" << std::endl;
    
    int id = (y / 200) * 3 + x / 200;
    
    if (grid[id] != GRID_TYPE_NONE)
        return;
    
    if (currentPlayer == 0) {
        SetCell(id, GRID_TYPE_X);
        currentPlayer = 1;
    }
    else {
        SetCell(id, GRID_TYPE_O);
        currentPlayer = 0;
    }
}
