#include "CEvent.hpp"

CEvent::~CEvent() {
    // Do nothing
}

void CEvent::OnEvent(SDL_Event* event)
{
    switch (event->type) {
        
        
        
        
        /* Window events */
        case SDL_WINDOWEVENT: {
            switch (event->window.event) {
                case SDL_WINDOWEVENT_ENTER: {
                    OnMouseFocus();
                    break;
                }
                case SDL_WINDOWEVENT_LEAVE: {
                    OnMouseBlur();
                    break;
                }
                case SDL_WINDOWEVENT_FOCUS_GAINED: {
                    OnInputFocus();
                    break;
                }
                case SDL_WINDOWEVENT_FOCUS_LOST: {
                    OnInputBlur();
                    break;
                }
                case SDL_WINDOWEVENT_SHOWN: {
                    OnRestore();
                    break;
                }
                case SDL_WINDOWEVENT_MINIMIZED: {
                    OnMinimize();
                    break;
                }
                case SDL_WINDOWEVENT_RESIZED: {
                    OnResize(event->window.data1, event->window.data2);
                    break;
                }
                case SDL_WINDOWEVENT_EXPOSED: {
                    OnExpose();
                    break;
                }
            }
            break;
        }
        
        
        
        
        /* Keyboard events */
        case SDL_KEYDOWN: {
            OnKeyDown(event->key.keysym.scancode, event->key.keysym.sym, event->key.keysym.mod);
            break;
        }
        
        case SDL_KEYUP: {
            OnKeyUp(event->key.keysym.scancode, event->key.keysym.sym, event->key.keysym.mod);
            break;
        }
        
        
        
        
        /* Mouse events */
        case SDL_MOUSEMOTION: {
            // Prove: SDL_BUTTON(SDL_BUTTON_LEFT) == SDL_BUTTON_LMASK, event->motion.state == SDL_GetMouseState(NULL, NULL)
            OnMouseMove(event->motion.x, event->motion.y, event->motion.xrel, event->motion.yrel, (event->motion.state & SDL_BUTTON(SDL_BUTTON_LEFT)) != 0, (event->motion.state & SDL_BUTTON(SDL_BUTTON_RIGHT)) != 0, (event->motion.state & SDL_BUTTON(SDL_BUTTON_MIDDLE)) != 0);
            break;
        }
        
        case SDL_MOUSEWHEEL: {
            OnMouseWheel(event->wheel.y > 0, event->wheel.y < 0);
            break;
        }
        
        case SDL_MOUSEBUTTONDOWN: {
            switch (event->button.button) {
                case SDL_BUTTON_LEFT: {
                    OnLMBDown(event->button.x, event->button.y);
                    break;
                }
                case SDL_BUTTON_RIGHT: {
                    OnRMBDown(event->button.x, event->button.y);
                    break;
                }
                case SDL_BUTTON_MIDDLE: {
                    OnMMBDown(event->button.x, event->button.y);
                    break;
                }
            }            
            break;
        }
        
        case SDL_MOUSEBUTTONUP: {
            switch (event->button.button) {
                case SDL_BUTTON_LEFT: {
                    OnLMBUp(event->button.x, event->button.y);
                    break;
                }
                case SDL_BUTTON_RIGHT: {
                    OnRMBUp(event->button.x, event->button.y);
                    break;
                }
                case SDL_BUTTON_MIDDLE: {
                    OnMMBUp(event->button.x, event->button.y);
                    break;
                }
            }
            break;
        }
        
        
        
        /* Joystick events */
        case SDL_JOYAXISMOTION: {
            OnJoyAxis(event->jaxis.which, event->jaxis.axis, event->jaxis.value);
            break;
        }
        
        case SDL_JOYBALLMOTION: {
            OnJoyBall(event->jball.which, event->jball.ball, event->jball.xrel, event->jball.yrel);
            break;
        }
        
        case SDL_JOYHATMOTION: {
            OnJoyHat(event->jhat.which, event->jhat.hat, event->jhat.value);
            break;
        }
        
        case SDL_JOYBUTTONDOWN: {
            OnJoyButtonDown(event->jbutton.which, event->jbutton.button);
            break;
        }
        
        case SDL_JOYBUTTONUP: {
            OnJoyButtonUp(event->jbutton.which, event->jbutton.button);
            break;
        }
        
        
        
        /* Quit */
        case SDL_QUIT: {
            OnExit();
            break;
        }
        
        
        
        /* System events */
        case SDL_SYSWMEVENT: {
            // Ignore
            break;
        }
        
        
        
        /* Application-defined events */
        default: {
            OnUser(event->user.type, event->user.code, event->user.data1, event->user.data2);
            break;
        }
    }
}

    /* Keyboard events */
    void CEvent::OnKeyDown(SDL_Scancode scancode, SDL_Keycode sym, Uint16 mod){
        // Pure virtual, do nothing
    }
    void CEvent::OnKeyUp(SDL_Scancode scancode, SDL_Keycode sym, Uint16 mod){
        // Pure virtual, do nothing
    }

    /* Mouse events */
    void CEvent::OnMouseMove(Sint32 x, Sint32 y, Sint32 xrel, Sint32 yrel, bool left, bool middle, bool right){
        // Pure virtual, do nothing
    }
    void CEvent::OnMouseWheel(bool up, bool down){
        // Pure virtual, do nothing
    }
    void CEvent::OnLMBDown(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }
    void CEvent::OnLMBUp(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }
    void CEvent::OnRMBDown(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }
    void CEvent::OnRMBUp(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }
    void CEvent::OnMMBDown(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }
    void CEvent::OnMMBUp(Sint32 x, Sint32 y){
        // Pure virtual, do nothing
    }

    /* Joystick events */
    void CEvent::OnJoyAxis(SDL_JoystickID which, Uint8 axis, Sint16 value){
        // Pure virtual, do nothing
    }
    void CEvent::OnJoyButtonDown(SDL_JoystickID which, Uint8 button){
        // Pure virtual, do nothing
    }
    void CEvent::OnJoyButtonUp(SDL_JoystickID which, Uint8 button){
        // Pure virtual, do nothing
    }
    void CEvent::OnJoyHat(SDL_JoystickID which, Uint8 hat, Uint8 value){
        // Pure virtual, do nothing
    }
    void CEvent::OnJoyBall(SDL_JoystickID which, Uint8 ball, Sint16 xrel, Sint16 yrel){
        // Pure virtual, do nothing
    }

    /* Window events */
    void CEvent::OnInputFocus(){
        // Pure virtual, do nothing
    }
    void CEvent::OnInputBlur(){
        // Pure virtual, do nothing
    }
    void CEvent::OnMouseFocus(){
        // Pure virtual, do nothing
    }
    void CEvent::OnMouseBlur(){
        // Pure virtual, do nothing
    }
    void CEvent::OnMinimize(){
        // Pure virtual, do nothing
    }
    void CEvent::OnRestore(){
        // Pure virtual, do nothing
    }
    void CEvent::OnResize(Sint32 w, Sint32 h){
        // Pure virtual, do nothing
    }
    void CEvent::OnExpose(){
        // Pure virtual, do nothing
    }
    void CEvent::OnExit(){
        // Pure virtual, do nothing
    }

    /* Application-defined events */
    void CEvent::OnUser(Uint32 type, Sint32 code, void* data1, void* data2){
        // Pure virtual, do nothing
    }
