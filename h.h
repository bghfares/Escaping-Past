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
typedef struct
{
SDL_Rect position;
TTF_Font *font;
SDL_Surface *surfacetexte;
SDL_Color textcolor;
char texte[50];
}Text;
void initBackgrounde(Image *backg);
void initBackground2(Image *backg);
void initBackground3(Image *backg);
void initbouton(Image *B);
void initunmute(Image *B);
void initunmutey(Image *B);
void initmute(Image *B);
void initmutey(Image *B);
void initboutony(Image *B);
void initbouton2(Image *B);
void initbouton2y(Image *B);
void initbouton3(Image *B);
void initbouton3y(Image *B);
void liberere(Image A);
void afficherr(Image p,SDL_Surface *screen);
void initcopy(Text *A);
void message(Text t,SDL_Surface *screen);
void initmessage(Text *A);
void freetext(Text A);
void displaycopy(Text t,SDL_Surface *screen);
void musiccontinu(Mix_Music *music);
void liberermusic(Mix_Music *music);
void sonbref(Mix_Chunk *son);
void libererbref(Mix_Chunk *son);
void inittitle(Text *A);
void displaytitle(Text t,SDL_Surface *screen);
void initguide(Text *A);
void displaygplay(Text t,SDL_Surface *screen);
void displaygoptions(Text t,SDL_Surface *screen);
void displaygquit(Text t,SDL_Surface *screen);
void initboutonback(Image *B);
void initboutonbacky(Image *B);
void initboutonloading(Image *B);
void displaygmenu(Text t,SDL_Surface *screen);
void initboutonfs(Image *B);
void initboutonfsy(Image *B);
void displaygfs(Text t,SDL_Surface *screen);
int arduinoReadData(int *x);
int arduinoWriteData(int x);
#endif
