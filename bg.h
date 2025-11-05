#ifndef Background_H
#define Background_H
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
#include <SDL/SDL_mixer.h>
#define SCREEN_W 1920
#define SCREEN_H 1080
#include "perso.h"
typedef struct
{ 
SDL_Surface* img_bg;
SDL_Rect pos_back;
//SDL_Surface* Masque;
//SDL_Rect pos_Masque;
SDL_Rect camera;
Mix_Music *son_continu;
SDL_Surface *anim1[20];
SDL_Surface *anim2[20];
int indicateur1;
int indicateur2;
}Background;

struct camera
{
    SDL_Rect camera;
}; 
typedef struct camera camera;

void initBack(Background * b);
void initBackwin(Background *B);
void afficherBack(Background B,SDL_Surface * screen,camera *c);
void animerBackground( Background * e);
void initcamera ( camera* c );
void scrolling_right (camera* c);
void scrolling_sprint(camera* c,personne p);
void scrolling_left (camera* c);
void scrolling_up (camera* c);
void scrolling_jump (camera* c);
void scrolling_down (camera* c);
void liberer_backg(Background *b);

#endif
