#pragma once

#include <SDL2/SDL.h>

class CEvent
{
    public:
        CEvent() = default;
        virtual ~CEvent();
        
        virtual void OnEvent(SDL_Event* event);
        
        /* Keyboard events */
        virtual void OnKeyDown(SDL_Scancode scancode, SDL_Keycode sym, Uint16 mod);
        virtual void OnKeyUp(SDL_Scancode scancode, SDL_Keycode sym, Uint16 mod);
        
        /* Mouse events */
        virtual void OnMouseMove(Sint32 x, Sint32 y, Sint32 xrel, Sint32 yrel, bool left, bool middle, bool right);
        virtual void OnMouseWheel(bool up, bool down);
        virtual void OnLMBDown(Sint32 x, Sint32 y);
        virtual void OnLMBUp(Sint32 x, Sint32 y);
        virtual void OnRMBDown(Sint32 x, Sint32 y);
        virtual void OnRMBUp(Sint32 x, Sint32 y);
        virtual void OnMMBDown(Sint32 x, Sint32 y);
        virtual void OnMMBUp(Sint32 x, Sint32 y);
        
        /* Joystick events */
        virtual void OnJoyAxis(SDL_JoystickID which, Uint8 axis, Sint16 value);
        virtual void OnJoyButtonDown(SDL_JoystickID which, Uint8 button);
        virtual void OnJoyButtonUp(SDL_JoystickID which, Uint8 button);
        virtual void OnJoyHat(SDL_JoystickID which, Uint8 hat, Uint8 value);
        virtual void OnJoyBall(SDL_JoystickID which, Uint8 ball, Sint16 xrel, Sint16 yrel);
        
        /* Window events */
        virtual void OnInputFocus();
        virtual void OnInputBlur();
        virtual void OnMouseFocus();
        virtual void OnMouseBlur();
        virtual void OnMinimize();
        virtual void OnRestore();
        virtual void OnResize(Sint32 w, Sint32 h);
        virtual void OnExpose();
        virtual void OnExit();
        
        /* Application-defined events */
        virtual void OnUser(Uint32 type, Sint32 code, void* data1, void* data2);
};
