#include "h.h"
void initBackgrounde(Image *backg)
{
	backg->img= IMG_Load("esprit.png");
	if (backg->img== NULL){
		printf("Unable to load : %s\n", SDL_GetError());
                return;
        }
	backg->pos1.x=0;
	backg->pos1.y=0;
	backg->pos2.x=0;
	backg->pos2.y=0;
	backg->pos2.w=SCREEN_W;
	backg->pos2.h=SCREEN_H;
	
}
void initBackground2(Image *backg)
{
	backg->img= IMG_Load("SBS.png");
	if (backg->img== NULL){
		printf("Unable to load : %s\n", SDL_GetError());
                return;
        }
	backg->pos1.x=0;
	backg->pos1.y=0;
	backg->pos2.x=0;
	backg->pos2.y=0;
	backg->pos2.w=SCREEN_W;
	backg->pos2.h=SCREEN_H;
	
}
void initBackground3(Image *backg)
{
	backg->img= IMG_Load("eljem2.png");
	if (backg->img== NULL){
		printf("Unable to load : %s\n", SDL_GetError());
                return;
        }
	backg->pos1.x=0;
	backg->pos1.y=0;
	backg->pos2.x=0;
	backg->pos2.y=0;
	backg->pos2.w=SCREEN_W;
	backg->pos2.h=SCREEN_H;
	
}
void initbouton(Image *B)
{
	B->img= IMG_Load("play1.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initmute(Image *B)
{
	B->img= IMG_Load("mute.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initunmute(Image *B)
{
	B->img= IMG_Load("unmute.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=500;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initunmutey(Image *B)
{
	B->img= IMG_Load("unmute2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=500;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initmutey(Image *B)
{
	B->img= IMG_Load("mute2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initbouton2(Image *B)
{
	B->img= IMG_Load("options1.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=450;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initbouton3(Image *B)
{
	B->img= IMG_Load("quit1.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=550;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initboutony(Image *B)
{
	B->img= IMG_Load("play2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=350;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initbouton2y(Image *B)
{
	B->img= IMG_Load("options2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=450;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initbouton3y(Image *B)
{
	B->img= IMG_Load("quit2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=100;
        B->pos1.y=550;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void liberere(Image B)
{		
		SDL_FreeSurface(B.img);

}
void afficherr(Image p, SDL_Surface *screen)
{
	SDL_BlitSurface(p.img,NULL,screen,&p.pos1);
}
void inittitle(Text *A)
{
A->position.x=500;
A->position.y=150;
A->textcolor.r=100;
A->textcolor.g=240;
A->textcolor.b=255;
A->font=TTF_OpenFont("font.ttf",250);
}
void initmessage(Text *A)
{
A->position.x=270;
A->position.y=50;
A->textcolor.r=255;
A->textcolor.g=255;
A->textcolor.b=255;
A->font=TTF_OpenFont("font2.ttf",30);
}
void displaytitle(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"ESCAPING PAST",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void initcopy(Text *A)
{
A->position.x=0;
A->position.y=760;
A->textcolor.r=255;
A->textcolor.g=255;
A->textcolor.b=255;
A->font=TTF_OpenFont("font.ttf",50);
}
void initguide(Text *A)
{
A->position.x=400;
A->position.y=700;
A->textcolor.r=255;
A->textcolor.g=255;
A->textcolor.b=0;
A->font=TTF_OpenFont("font2.ttf",30);
}
void displaygplay(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"CLICK ON PLAY OR PRESS 'P' TO START THE JOURNEY",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void displaygoptions(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"CLICK ON OPTIONS OR PRESS 'O' TO CHECK THE SETTINGS",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void displaygmenu(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"CLICK ON BACK OR PRESS 'ESCAPE' TO GO BACK TO MAIN MENU",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void displaygquit(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"CLICK ON QUIT OR PRESS 'Q' TO EXIT THE GAME",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void displaygfs(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"CLICK ON FULLSCREEN OR PRESS 'F' TO GET FULLSCREEN MODE",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void message(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"'S'TO MUTE, 'R'TO UNMUTE 'UP'TO INCREASE MUSIC,'DOWN'TO REDUCE MUSIC" ,t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void freetext(Text A)
{
SDL_FreeSurface(A.surfacetexte);
}
void displaycopy(Text t,SDL_Surface *screen)
{
t.surfacetexte=TTF_RenderText_Solid(t.font,"NEXT GEN GAMES",t.textcolor);
SDL_BlitSurface(t.surfacetexte,NULL,screen,&t.position);
}
void initboutonback(Image *B)
{
	B->img= IMG_Load("back1.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=300;
        B->pos1.y=600;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initboutonbacky(Image *B)
{
	B->img= IMG_Load("back2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=300;
        B->pos1.y=600;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initboutonloading(Image *B)
{
	B->img= IMG_Load("loading.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=500;
        B->pos1.y=70;
	B->pos1.w=400;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initboutonfs(Image *B)
{
	B->img= IMG_Load("fullscreen1.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=600;
        B->pos1.y=200;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
void initboutonfsy(Image *B)
{
	B->img= IMG_Load("fullscreen2.png");
        if(B->img== NULL){ 
        	printf("unable to load : %s\n", SDL_GetError());
                return;
        }
        B->pos1.x=600;
        B->pos1.y=200;
	B->pos1.w=600;
  	B->pos1.h=B->img->h;

	B->pos2.x=193;
	B->pos2.y=0;
	B->pos2.w=500;//100;
	B->pos2.h=B->img->h;
}
int arduinoWriteData(int x)
{
    char chemin[]="/dev/ttyUSB0";
    FILE*f;

    f=fopen(chemin,"w");
    if(f == NULL)
        return(-1);

    fprintf(f,"%d",x);
    fclose(f);

    return(0);
}

int arduinoReadData(int *x)
{
    char chemin[]="/dev/ttyUSB0";
    FILE*f;
    char c;
    f=fopen(chemin,"r");

    if(f == NULL)
        return(-1);

    fscanf(f,"%d",x);

    fclose(f);

    return(0);
    }
