#ifndef Image_H
#define Image_H
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#define SCREEN_W 1920
#define SCREEN_H 1080
#include <SDL/SDL_ttf.h>
#include <SDL/SDL_mixer.h>
struct Image{
     SDL_Rect pos1;
     SDL_Rect pos2;
     SDL_Surface *img;
};
typedef struct Image Image;
//////////////////////////////////score
typedef struct 
{
	TTF_Font * poliscore; 
	SDL_Surface * txtscore;
	SDL_Rect posscore ; 
}score;
 /////////////////////////////////vie
 typedef struct  
{
	SDL_Surface * imvie[4];
	SDL_Rect posvie ;
	int nmbr_vie; 
}vie;
//////////////////////////////////personne
typedef struct 
{
    
SDL_Surface * image[5][5],*image1;  
SDL_Rect    pos_p;          
vie        vie_perso ;
score      score_perso ; 
int        mvtx,mvty,accelerer,super_jump,mvtjump;  
int        etat,gravite;        
int        direction,num,up;
int        stop;
}personne;
//////////////////////////////////fcts
void initperso(personne *p);
void initperso2(personne *p);
void afficherperso(personne p,SDL_Surface *screen);
//////////////////////////////////other fcts
void initBackground(Image *backg);
void inituwin(Image *backg);
void score_change20(personne *p);
void score_change40(personne *p);
void score_change60(personne *p);
void score_change202(personne *p);
void score_change402(personne *p);
void score_change602(personne *p);
void afficher(Image p, SDL_Surface *screen);
void liberer(Image B);
//void initstand(Image *B);
void animer_perso(personne *p);
void deplacer(personne *p);
void deplacer(personne *p);
void jump_perso(personne *p);
void simple_jump_perso(personne *p);
void accelerer(personne *p);
void initenigme(Image *enigme);
int persofct(int nbj);
#endif
