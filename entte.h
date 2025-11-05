#include <stdio.h>
#include <stdlib.h>
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <time.h>
#include "perso.h"
typedef struct 
{
SDL_Rect pos;
SDL_Surface *imgR;
SDL_Surface *imgL;
int hp;
int Mhp;
int dir;
int max;
int min;
int rectangle;
SDL_Rect carre[6];
}enemy;

void initEnemy(enemy *e);
void initEnemy2(enemy *e);
void displayEnemy(enemy *e,SDL_Surface* screen);
void animateX(enemy *e);
void moveEnnemyX(enemy *e);
int collisionBB(personne p,enemy e);
int collisionBB2(personne p,enemy e);
int collisionBB3(personne p,enemy e);

