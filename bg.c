#include "perso.h"
#include "bg.h"
#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_ttf.h>
#include <SDL/SDL_mixer.h>
#include <string.h>
/////////////////////////////////////////////////////////////////////////////
void initBack(Background *B){

B->img_bg = IMG_Load("lvl2.jpg");
if (B->img_bg == NULL) 
printf("Unable to load bg: %s\n", SDL_GetError());


B->pos_back.x=0;
B->pos_back.y=0;
B->pos_back.w=(SCREEN_W);
B->pos_back.h=(SCREEN_H);

/*B->Masque = IMG_Load("back_masque.png");

if (B->Masque == NULL) {
printf("Unable to load bg masque: %s\n", SDL_GetError()); 

B->pos_Masque.x=0;
B->pos_Masque.y=0;
B->pos_Masque.w=SCREEN_W;
B->pos_Masque.h=SCREEN_H;
*/
}

void initBackwin(Background *B)
{

B->img_bg = IMG_Load("download.jpg");
if (B->img_bg == NULL) 
printf("Unable to load bg: %s\n", SDL_GetError());


B->pos_back.x=500;
B->pos_back.y=500;
B->pos_back.w=(SCREEN_W);
B->pos_back.h=(SCREEN_H);
}
/*
if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024 )==-1)
    {
        printf("FAIL AUDIO %s\n",Mix_GetError());
    }
   (*B).son_continu=Mix_LoadMUS("music/son_continu.mp3"); 
*/


//////////////////////////////////////////////////////////////////////////////



void initcamera ( camera* c )
{
    c->camera.x=0;
    c->camera.y=0;
    c->camera.h=1080;
    c->camera.w=1920;
}


/////////////////////////////////////////////////////////////////////////////


void afficherBack(Background B,SDL_Surface * screen,camera *c)
{

SDL_BlitSurface(B.img_bg, &c->camera, screen,NULL); 



}

/////////////////////////////////////////////////////////////////////////////



void animerBackground(Background *b){};






SDL_Color GetPixel(SDL_Surface *pSurface,int x,int y){

SDL_Color color;
Uint32 col=0;
//Determine position
char* pPosition=(char*) pSurface->pixels;
pPosition+= (pSurface->pitch *y);
pPosition+= (pSurface->format->BytesPerPixel *x );
memcpy(&col,pPosition,pSurface->format->BytesPerPixel);
//convertir color
SDL_GetRGB(col,pSurface->format, &color.r, &color.g, &color.b);
return (color);
}


/////////////////////////////////////////////////////////////////////////////

void scrolling_right (camera* c)
{

        c->camera.x+=80;
        if (c->camera.x ==7328)
        {
            c->camera.x=7328;
            
        }
}
void scrolling_jump (camera* c)
{

        c->camera.x+=80;
        if (c->camera.x ==7328)
        {
            c->camera.x=7328;
            
        }
  
}
void scrolling_sprint (camera* c,personne p)
{
if(p.direction==0)
{
        c->camera.x+=100;
        if (c->camera.x ==7328)
        {
            c->camera.x=7328;
            
        }
}
else if(p.direction==1)
{
c->camera.x-=90;
        if (c->camera.x ==0)
        {
            c->camera.x=0;
            
        }
}
}
/////////////////////////////////////////////////////////////////////////////

void scrolling_left (camera* c)
{
    c->camera.x-=80;
    if (c->camera.x == 0)
    {
        c->camera.x = 0;
    }

}

/////////////////////////////////////////////////////////////////////////////


void liberer_backg(Background *B)
{

SDL_FreeSurface(B->img_bg);

//SDL_FreeSurface(B->Masque);

}












