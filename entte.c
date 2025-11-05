#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h>
#include <time.h>
#include <SDL/SDL_ttf.h>
#include "entte.h"
#include "perso.h"
void initEnemy(enemy *e)
{
	//srand(time(NULL));
 e->imgR=IMG_Load("r21.png");
 e->imgL=IMG_Load("r211.png");
 //e->dir=rand()%2;
 e->max=100;
 e->min=-600;
 //if(e->dir==0)
  //{
    e->pos.x=1300;
  //}
 //else 
  //if(e->dir==1)
 //{
  // e->pos.x=500;
//  }
  e->pos.y=600;
  e->rectangle=0;
  e->Mhp=299;//23
  e->hp=e->Mhp;
}
void initEnemy2(enemy *e)
{
	//srand(time(NULL));
 e->imgR=IMG_Load("r21.png");
 e->imgL=IMG_Load("r211.png");
 //e->dir=rand()%2;
 e->max=100;
 e->min=-600;
 //if(e->dir==0)
  //{
    e->pos.x=3300;
  //}
 //else 
  //if(e->dir==1)
 //{
  // e->pos.x=500;
//  }
  e->pos.y=600;
  e->rectangle=0;
  e->Mhp=299;//23
  e->hp=e->Mhp;
}
//////////////////////////////////////////////////////////////////
void displayEnemy(enemy *e,SDL_Surface* screen)
{
 if(e->dir==0)
 {
   SDL_BlitSurface(e->imgR,&e->carre[e->rectangle],screen,&e->pos);
   SDL_Flip(screen);
   e->rectangle++;
   if (e->rectangle==5)
   e->rectangle=0;
 }
   else if(e->dir==1)
 {
   SDL_BlitSurface(e->imgL,&e->carre[e->rectangle],screen,&e->pos); 
   SDL_Flip(screen);
   e->rectangle++;
   if (e->rectangle==6)
   e->rectangle=0;
 }
 SDL_Delay(50);
 }
 //////////////////////////////////////////////////////////////////
 void animateX(enemy *e)
{
int c;
 for(c=0;c<6;c++)
 {
  e->carre[c].x=0+c*50;
  e->carre[c].y=0;
  e->carre[c].w=50;
  e->carre[c].h=45;
 }
}
///////////////////////////////////////////////////////////////////
void moveEnnemyX(enemy *e)
{
 if (e->pos.x>e->max)
 {
  e->dir=1;
 }
  if (e->pos.x<e->min)
 {
  e->dir=0;
 }
/* if(e->dir==0)
 {
 e->pos.x=e->pos.x+10;
 }
 */else if (e->dir==1)
 {
 e->pos.x=e->pos.x-40;
 }
}
///////////////////////////////////////////////////////////////////
int collisionBB(personne p,enemy e)
{
 if ((p.pos_p.x+p.pos_p.w<=e.pos.x)||(p.pos_p.x>=e.pos.x+e.pos.w)||(p.pos_p.y+p.pos_p.h<=e.pos.y)||(p.pos_p.y>=e.pos.y+e.pos.h))
 {
 return 0;
 }
 else 
 {
 return 1;
 }
}
int collisionBB2(personne p,enemy e)
{
 if ((p.pos_p.x+p.pos_p.w<=e.pos.x)||(p.pos_p.x>=e.pos.x+e.pos.w)||(p.pos_p.y+p.pos_p.h<=e.pos.y)||(p.pos_p.y>=e.pos.y+e.pos.h))
 {
 return 0;
 }
 else 
 {
 return 1;
 }
}
int collisionBB3(personne p,enemy e)
{
 if ((p.pos_p.x+p.pos_p.w<=e.pos.x)||(p.pos_p.x>=e.pos.x+e.pos.w)||(p.pos_p.y+p.pos_p.h<=e.pos.y)||(p.pos_p.y>=e.pos.y+e.pos.h))
 {
 p.direction=1;
 return 0;
 }
 else 
 {
 return 1;
 }
}
