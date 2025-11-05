#include "time.h"
#include <stdio.h> 
#include <stdlib.h> 
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h> 
#include <SDL/SDL_ttf.h>
#include "perso.h"
#include "map.h"
#include "h.h"
#include "entte.h"
#include "bg.h"
void liberer(Image B)
{		
		SDL_FreeSurface(B.img);

}
int persofct(int nbj)
{
//////////////////////////////////////////////////declaration

if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024)==-1)
{
printf("%s",Mix_GetError());
}

Background b,b11;
camera c;

int x=1;
int received;int testarduino;
int cam=0;
Image enigme;
Mix_Music *music;
Mix_Chunk *lose;
Mix_Chunk *win;
lose=Mix_LoadWAV("lose.wav");
win=Mix_LoadWAV("win.wav");
int collision=0;
int done=0;
//int nbj=1;
int colis,colis2,colis3,coliso;
/*do
{
printf("nombre de joueurs 1 ou 2: ");
scanf("%d",&nbj);
}while(nbj!=1 && nbj!=2);
*/
SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER);

Time temps;
Time tempsenig;

SDL_Surface *screen;
Image backg,stand,minibg,winner;
personne p,p2;
map m,m2;
SDL_Event event,event1;


inittemps(&temps);
inittempsenig(&tempsenig);
initenigme(&enigme);

enemy e,e2;


//////////////////////////////////////////////////
music=Mix_LoadMUS("ost2.mp3");


if(SDL_Init(SDL_INIT_VIDEO)!=0)
{
printf("erreur: %s \n",SDL_GetError());
return 1;
}
screen=SDL_SetVideoMode(1600,800, 32, SDL_HWSURFACE |SDL_DOUBLEBUF);
if ( !screen) 
{
printf("unable to set 1600*800 video: %s\n",SDL_GetError());
return 1;
}
initialiser_map(&m,screen,&p);
if(nbj==2)
{initialiser_map2(&m2,screen,&p);}
//init Link with arduino
system("stty -F /dev/ttyUSB0 9600 -parenb cs8 -cstopb");
//initBackground(&backg);
//initstand(&stand);
initperso(&p);
if(nbj==2)
{
initperso2(&p2);
p2.pos_p.x=500;
}
p.pos_p.x=200;
//SDL_EnableKeyRepeat(SDL_DEFAULT_REPEAT_DELAY,SDL_DEFAULT_REPEAT_INTERVAL);
initEnemy(&e);
initEnemy2(&e2);
animateX(&e2);
animateX(&e);
initBackwin(&b11);
initBack(&b);
        initcamera(&c);
        
        Mix_PlayMusic(music,-1);
while(!done)
{arduinoWriteData(1);
	//while(x==1 && !done)
//{
if(c.camera.x>=6800)
{


Mix_PauseMusic();
Mix_PlayChannel(1,win,0);
SDL_Delay(3000);
SDL_Flip(screen);
afficherBack(b11,screen,&c);
afficher(winner,screen);


done=4;
}
if(c.camera.x>=2000){
score_change20(&p);
score_change202(&p2);}
if(c.camera.x>=4000){
score_change40(&p);
score_change402(&p2);}
if(c.camera.x>=5000){
score_change60(&p);
score_change602(&p2);}
afficherBack(b,screen,&c);
afficherperso(p,screen);
//Mix_PlayMusic(music,-1);
affiche_map(&m,screen,&p);
if(nbj==2)
{
affiche_map(&m2,screen,&p);
afficherperso(p2,screen);
}
displayEnemy(&e,screen);
SDL_Flip(screen);
displayEnemy(&e2,screen);
SDL_Flip(screen);
moveEnnemyX(&e);
SDL_Flip(screen);
moveEnnemyX(&e2);


SDL_Flip(screen);
//afficher(backg,screen);

afficherperso(p,screen);

if(nbj==2)
afficherperso(p2,screen);
//SDL_Flip(screen);
     

SDL_PollEvent(&event);
switch(event.type)
{
case SDL_QUIT:
done=1;
break;
case SDL_KEYDOWN:
	switch(event.key.keysym.sym)
	{
	case SDLK_ESCAPE:
		done=1;
		break;
	case SDLK_RIGHT:
	 p.direction=0; 
              p.stop=1;       
              deplacer(&p);
              //perso_map(&m,&p);
              cam_map(&m,&c);
              cam_map(&m2,&c);
              cam=1;
                   break ; 
        case SDLK_LEFT: 
         p.direction=1;  
               p.stop=1;      
               deplacer(&p);
               //perso_map(&m,&p);
               cam_map(&m,&c);
               cam_map(&m2,&c);
               cam=2;
                    break ; 
        case SDLK_UP:
    
        	 //Mix_PlayChannel(1,sound,0);
        	p.direction=2;
                p.up=1;        
                jump_perso(&p);
                scrolling_jump(&c);
                cam=3;
                
                //perso_map(&m,&p);
               cam_map(&m,&c);
               cam_map(&m2,&c);
                
                    break ;
         case SDLK_j:
         p.direction=2;
                p.up=1;
                simple_jump_perso(&p);
               // perso_map(&m,&p);
               cam_map(&m,&c);
               cam_map(&m2,&c);
                 break ;
        case SDLK_d:
      
                p2.direction=0; 
                   p2.stop=1;       
              deplacer(&p2);
            //  perso_map(&m2,&p2);
              
                   break ;
        case SDLK_q:
             p2.direction=1;  
               p2.stop=1;      
               deplacer(&p2);
              // perso_map(&m2,&p2);

                    break ; 
        case SDLK_z:

        p2.direction=2;
                p2.up=1;        
                jump_perso(&p2);
                //perso_map(&m2,&p2);

                    break ;
        case SDLK_s:
         p2.direction=2;
                p2.up=1;        
                simple_jump_perso(&p2);
                perso_map(&m2,&p2);
                 break ;
        case SDLK_RSHIFT:
    
        	accelerer(&p);
        	//perso_map(&m,&p);
        	cam_map(&m,&c);
        	cam_map(&m2,&c);
        	cam=4;
        	     break;
        case SDLK_LSHIFT:
        
        	accelerer(&p2);
        	//perso_map(&m2,&p2);

        	break;                      
	}
	break;
case SDL_KEYUP:
switch(event.key.keysym.sym)
{
case SDLK_UP:
	p.up=0;
	jump_perso(&p);
	//perso_map(&m,&p);
	//scrolling_jump(&c);
	cam_map(&m,&c);
	cam_map(&m2,&c);
	break;
case SDLK_j:
         
                p.up=0;        
                simple_jump_perso(&p);
                //perso_map(&m,&p);
                 cam_map(&m,&c);
                 cam_map(&m2,&c);
                 break ;
case SDLK_RIGHT:
	p.stop=0;
	//perso_map(&m,&p);
	cam_map(&m,&c);
	cam_map(&m2,&c);
	break;
case SDLK_LEFT:
	p.stop=0;
	//perso_map(&m,&p);
	cam_map(&m,&c);
	cam_map(&m2,&c);
	break;
case SDLK_z:
	p2.up=0;
	jump_perso(&p2);
	break;
case SDLK_s:
	p2.up=0;
	simple_jump_perso(&p2);
	break;
case SDLK_d:
	p2.stop=0;
	break;
case SDLK_q:
	p2.stop=0;
	break;	
}

}

testarduino=arduinoReadData(&received);
switch (received)
{
case 1:
 p.direction=0; 
              p.stop=1;       
              deplacer(&p);
              //perso_map(&m,&p);
              cam_map(&m,&c);
              cam_map(&m2,&c);
              cam=1;
              break;
case 2:
		p.direction=1;  
               p.stop=1;      
               deplacer(&p);
               //perso_map(&m,&p);
               cam_map(&m,&c);
               cam_map(&m2,&c);
               cam=2;
                    break ; 
  }                  
         

displaytime(temps,screen);

update_time(&temps);


if(cam == 1)
{
scrolling_right(&c);
cam = 0;
}
if(cam == 2)
{
scrolling_left(&c);
cam = 0;
}
if(cam==3)
{
scrolling_jump(&c);
cam=0;
}
if(cam==4)
{
scrolling_sprint(&c,p);
cam=0;
}

coliso=collisionBB(p2,e);
if(coliso==1)
{
p.direction=1;
p.vie_perso.nmbr_vie=3;

Mix_PauseMusic();
Mix_PlayChannel(1,lose,0);
SDL_Delay(3000);
done=6;
}

colis=collisionBB(p,e);
if(colis==1)
{
p.direction=1;
p.vie_perso.nmbr_vie=3;

Mix_PauseMusic();
Mix_PlayChannel(1,lose,0);
SDL_Delay(3000);
done=6;
}
colis2=collisionBB(p,e2);
if(colis2==1)
{
p.direction=1;
p.vie_perso.nmbr_vie=3;

Mix_PauseMusic();
Mix_PlayChannel(1,lose,0);
SDL_Delay(3000);
done=6;
}
deplacersans(&p);
deplacersans(&p2);
/*colis2=collisionBB2(p,e);
if(colis2==1 && colis==1)
{
p.vie_perso.nmbr_vie=3;
SDL_Delay(1);
}*/
/*if(c.camera.x>=6600)
{

Mix_PauseMusic();
Mix_PlayChannel(1,win,0);
SDL_Delay(3000);
done=4;
}*/
//SDL_Flip(screen);
/*int score=5;
sauvegarder(score,"mouard","test.txt");
	char* nomjoueur;
	
	meilleur("test.txt",score,nomjoueur);
	freeTexttime(temps.temps);
*/
SDL_Flip(screen);
/*if(c.camera.x>=6000)
x=0;
}

while(x==0 && !done)
{
screen=SDL_SetVideoMode(1600,800, 32, SDL_HWSURFACE |SDL_DOUBLEBUF);
afficher(enigme,screen);
//liberer(backg);
*/
//}
}
liberere(backg);
SDL_FreeSurface(e.imgL);
SDL_FreeSurface(e.imgR);
//printf("\ngg, you finished the game\n");
//printf("1-playerA:80\n2-you:60\n3-playerB:40\n4-playerC:20\n5-playerD:10\n");
return done;
}

void initBackground(Image *backg)
{
	backg->img= IMG_Load("bg.png");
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
void inituwin(Image *backg)
{
	backg->img= IMG_Load("download.jpg");
	if (backg->img== NULL){
		printf("Unable to load : %s\n", SDL_GetError());
                return;
        }
	backg->pos1.x=500;
	backg->pos1.y=200;
	backg->pos2.x=0;
	backg->pos2.y=0;
	backg->pos2.w=SCREEN_W;
	backg->pos2.h=SCREEN_H;
	
}
void afficher(Image p, SDL_Surface *screen)
{
	SDL_BlitSurface(p.img,NULL,screen,&p.pos1);
}

//////////////////////////////////////////////////fcts perso















void initperso(personne *p)
{
////////////////////////////////////////////////init perso pos
p->image[0][0]=IMG_Load("stand.png");
p->image[0][1] =IMG_Load("Walk1.png");
p->image[0][2]=IMG_Load("Walk2.png");

p->image[1][0] =IMG_Load("standb.png");
p->image[1][1] =IMG_Load("Walk1b.png");
p->image[1][2] =IMG_Load("Walk2b.png");

p->image[2][0] =IMG_Load("stand.png");
p->image[2][1] =IMG_Load("stand.png");
p->image[2][2] =IMG_Load("stand.png");

p->image[3][0] =IMG_Load("Crouch3.png");
p->image[3][1] =IMG_Load("Crouch3b.png");

p->pos_p.h=310;
p->pos_p.w=130;

p->pos_p.x=300;
p->pos_p.y=300;
p->gravite=300;
p->mvtx=1;
p->mvty=5;
p->mvtjump=1;
p->accelerer=2;
p->up=0;

p->direction=2;
p->num=0;

p->stop=0;
////////////////////////////////////////////////////////init score
char score[20]="SCORE P1: 0";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=10;
//////////////////////////////////////////////////init vie
p->vie_perso.posvie.x=1150;
p->vie_perso.posvie.y=20;

p->vie_perso.nmbr_vie=0;


p->vie_perso.imvie[0]=NULL;
p->vie_perso.imvie[1]=NULL;
p->vie_perso.imvie[2]=NULL;
p->vie_perso.imvie[3]=NULL;

p->vie_perso.imvie[0] =IMG_Load("vie3.png");
p->vie_perso.imvie[1] =IMG_Load("vie2.png");
p->vie_perso.imvie[2] =IMG_Load("vie1.png");
p->vie_perso.imvie[3] =IMG_Load("death.png");


p->vie_perso.nmbr_vie=0;
}

void score_change20(personne *p)
{
char score[20]="SCORE P1: 20";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=10;
}
void score_change202(personne *p)
{
char score[20]="SCORE P2: 20";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=90;
}
void score_change40(personne *p)
{
char score[20]="SCORE P1: 40";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=10;
}
void score_change402(personne *p)
{
char score[20]="SCORE P2: 40";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=90;
}

void score_change60(personne *p)
{
char score[20]="SCORE P1: 60";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=10;
}
void score_change602(personne *p)
{
char score[20]="SCORE P2: 60";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=90;
}







void initperso2(personne *p)
{
//////////////////////////////////////////////init perso pos
p->image[0][0]=IMG_Load("stand.png");
p->image[0][1] =IMG_Load("Walk1.png");
p->image[0][2]=IMG_Load("Walk2.png");

p->image[1][0] =IMG_Load("standb.png");
p->image[1][1] =IMG_Load("Walk1b.png");
p->image[1][2] =IMG_Load("Walk2b.png");

p->image[2][0] =IMG_Load("stand.png");
p->image[2][1] =IMG_Load("stand.png");
p->image[2][2] =IMG_Load("stand.png");

p->image[3][0] =IMG_Load("Crouch3.png");
p->image[3][1] =IMG_Load("Crouch3b.png");

p->pos_p.h=310;
p->pos_p.w=130;

p->pos_p.x=2000;
p->pos_p.y=300;
p->gravite=300;
p->mvtx=1;
p->mvty=5;
p->mvtjump=1;
p->accelerer=2;
p->up=0;

p->direction=2;
p->num=0;

p->stop=0;
////////////////////////////////////////////init score
char score[20]="SCORE P2 :0";
TTF_Init();
p->score_perso.poliscore=NULL ;
p->score_perso.txtscore=NULL  ;

p->score_perso.poliscore=TTF_OpenFont("font2.ttf",50); 
SDL_Color couleur={0,0,0};
p->score_perso.txtscore=TTF_RenderText_Blended(p->score_perso.poliscore,score,couleur);

p->score_perso.posscore.x=10;
p->score_perso.posscore.y=90;
//////////////////////////////////////////////////init vie
p->vie_perso.posvie.x=1150;
p->vie_perso.posvie.y=90;

p->vie_perso.nmbr_vie=0;


p->vie_perso.imvie[0]=NULL;
p->vie_perso.imvie[1]=NULL;
p->vie_perso.imvie[2]=NULL;
p->vie_perso.imvie[3]=NULL;

p->vie_perso.imvie[0] =IMG_Load("vie3.png");
p->vie_perso.imvie[1] =IMG_Load("vie2.png");
p->vie_perso.imvie[2] =IMG_Load("vie1.png");
p->vie_perso.imvie[3] =IMG_Load("death.png");


p->vie_perso.nmbr_vie=0;
}












//////////////////////////////////////////////////////aff
void afficherperso(personne p,SDL_Surface *screen)
{
SDL_BlitSurface(p.image[p.direction][p.num], NULL, screen,&p.pos_p);

SDL_BlitSurface(p.score_perso.txtscore ,NULL,screen,&p.score_perso.posscore);
  
SDL_BlitSurface(p.vie_perso.imvie[p.vie_perso.nmbr_vie], NULL, screen,&p.vie_perso.posvie);
}
////////////////////////////////////////////////////////dep
void animer_perso(personne *p)
{
SDL_Delay(50);
p->num++;
if(p->num==3)
p->num=0;
}
void deplacer(personne *p)
{
 if(p->direction==0)
               {
               if(p->stop==1)
               p->pos_p.x+=p->mvtx;
                             
               }                        
               else if(p->direction==1)
               {
               if(p->stop==1)
               p->pos_p.x-=p->mvtx;  
               }
                   
animer_perso(p);
}
void deplacersans(personne *p)
{
 if(p->direction==0)
               {
               if(p->stop==1)
               p->pos_p.x+=p->mvtx;              
               }                        
               else if(p->direction==1)
               {
               if(p->stop==1)
               p->pos_p.x-=p->mvtx;  
               }
                   
//animer_perso(p);
}
void jump_perso(personne *p)
{     
                if(p->up==1)
                    {        
                      p->num=0;      
                      p->direction=3;
                      p->pos_p.y-=p->mvty;     
                     p->pos_p.x+=p->mvtjump;
                    }                                 
                     if(p->up==0) 
                    {            
                        p->num=0;          
                        p->direction=0;
                        p->pos_p.y=p->gravite;
                        
                    }             
}
void simple_jump_perso(personne *p)
{     
                if(p->up==1)
                    {        
                      p->num=0;      
                      p->direction=3;
                      p->pos_p.y-=p->mvty;     
                     // p->pos_p.x+=p->mvtx;
                    }                                 
                     if(p->up==0) 
                    {            
                        p->num=0;          
                        p->direction=0;
                        p->pos_p.y=p->gravite;
                        
                    }             
}
void accelerer(personne *p)
{
if(p->direction==0)
p->pos_p.x+=p->accelerer;
else if (p->direction==1)
p->pos_p.x-=p->accelerer;
animer_perso(p);
}



void initenigme(Image *enigme)
{
	enigme->img= IMG_Load("enigme.png");
	if (enigme->img== NULL){
		printf("Unable to load : %s\n", SDL_GetError());
                return;
        }
	enigme->pos1.x=0;
	enigme->pos1.y=0;
	enigme->pos2.x=0;
	enigme->pos2.y=0;
	enigme->pos2.w=SCREEN_W;
	enigme->pos2.h=SCREEN_H;
	
}









