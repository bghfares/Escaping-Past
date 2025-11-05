#include <stdio.h> 
#include <stdlib.h> 
#include <SDL/SDL.h>
#include <SDL/SDL_image.h>
#include <SDL/SDL_mixer.h> 
#include <SDL/SDL_ttf.h>
#include "h.h"

int main(int argc, char **argv)
{
if(Mix_OpenAudio(44100,MIX_DEFAULT_FORMAT,MIX_DEFAULT_CHANNELS,1024)==-1)
{
printf("%s",Mix_GetError());
}
Mix_Music *music;
Mix_Chunk *sound;
TTF_Init();
Text copy,title,gplay,goptions,gquit,gmenu,gfs,message1;
SDL_Event event;
SDL_Init(SDL_INIT_VIDEO);
SDL_Surface *screen;
int done=0,x,n=0,f=0;
int persoo;
int nbj;
int donee=0;
do
{
printf("nombre de joueurs 1 ou 2: ");
scanf("%d",&nbj);
}while(nbj!=1 && nbj!=2);
atexit(SDL_Quit);
Image backg,play1,mute,options1,mute2,unmute,unmute2,quit1,play2,options2,fs,fsy,quit2,back1,back2,loading,sbs,jem,ani1,ani2;
if(SDL_Init(SDL_INIT_VIDEO)!=0)
{
printf("erreur: %s \n",SDL_GetError());
return 1;
}
screen=SDL_SetVideoMode(1600,800, 32, SDL_HWSURFACE |SDL_DOUBLEBUF);
music=Mix_LoadMUS("ost.mp3");
sound=Mix_LoadWAV("click.wav");
if ( !screen) 
{
printf("unable to set 1600*800 video: %s\n",SDL_GetError());
return 1;
}
initboutonloading(&loading);
initboutonfs(&fs);
initboutonfsy(&fsy);
initBackgrounde(&backg);
initBackground2(&sbs);
initBackground3(&jem);
initbouton(&play1);
//initani1(&ani1);
//initani2(&ani2);
initboutony(&play2);
initmute(&mute);
initmutey(&mute2);
initunmute(&unmute);
initunmutey(&unmute2);
initbouton2(&options1);
initbouton2y(&options2);
initbouton3(&quit1);
initbouton3y(&quit2);
initboutonback(&back1);
initcopy(&copy);
initboutonbacky(&back2);
inittitle(&title);
initguide(&gplay);
initguide(&goptions);
initguide(&gquit);
initmessage(&message1);
initguide(&gmenu);
initguide(&gfs);
Mix_PlayMusic(music,-1);






x=1;
/////////////////////////////////////////////////////screen= x=1 ================ menu
while(!done)
{
			
			
	while(x==1 && !done)
	{
	if(donee==4 || donee==6)
			x=1;
	afficherr(backg,screen);			
	afficherr(play1,screen);	
	afficherr(options1,screen);	
	afficherr(quit1,screen);
	displaycopy(copy,screen);
	displaytitle(title,screen);
	//animations	
	//if(n==0) {afficherr(ani1,screen);n=1;}
	//else{afficherr(ani2,screen);x=0;}
	SDL_Flip(screen);	
	
	SDL_PollEvent(&event);
	switch(event.type)
		{
			case SDL_QUIT: 
				done=1;
			break;
			case SDL_KEYDOWN:
			{
		
			if(event.key.keysym.sym == SDLK_p)
				{x=2;Mix_PlayChannel(1,sound,0);}
			if(event.key.keysym.sym == SDLK_o)
				{x=3;Mix_PlayChannel(1,sound,0);}
			if(event.key.keysym.sym == SDLK_q)
				done=1;
			
			}
			case SDL_MOUSEMOTION:
				{
if(event.button.x>=100 && event.button.x<=297 && event.button.y>=350 && event.button.y<=445)
	{
	afficherr(play2,screen);
	displaygplay(gplay,screen);
	SDL_Flip(screen);
	}	
if(event.button.x>=100 && event.button.x<=297 && event.button.y>=450 && event.button.y<=545)
	{
	afficherr(options2,screen);
	displaygoptions(goptions,screen);
	SDL_Flip(screen);
	}				
if(event.button.x>=100 && event.button.x<=297 && event.button.y>=550 && event.button.y<=645)
	{
	afficherr(quit2,screen);
	displaygquit(gquit,screen);
	SDL_Flip(screen);
	}

				} 
			case SDL_MOUSEBUTTONDOWN:
				{
if(event.button.button ==SDL_BUTTON_LEFT && event.button.x>=100 && event.button.x<=297 && event.button.y>=350 && event.button.y<=445)
	{
	Mix_PlayChannel(1,sound,0);
	x=2;
	}
if(event.button.button ==SDL_BUTTON_LEFT && event.button.x>=100 && event.button.x<=297 && event.button.y>=450 && event.button.y<=545)
	{
	Mix_PlayChannel(1,sound,0);
	x=3;
	}
if(event.button.button ==SDL_BUTTON_LEFT && event.button.x>=100 && event.button.x<=297 && event.button.y>=550 && event.button.y<=645)
	{
	Mix_PlayChannel(1,sound,0);
	done=1;
	}
				}	

		}	
		
		
	}
////////////////////////////////////////////////////////screen x=2 =============play
	while(x==2 && !done)
	{/*
	screen=SDL_SetVideoMode(1600,800, 32, SDL_HWSURFACE |SDL_DOUBLEBUF);
	afficherr(sbs,screen);
	afficherr(back1,screen);
	afficherr(loading,screen);
	//if(*f==1) screen =SDL_SetVideoMode(1920,1080,32,SDL_HWSURFACE|SDL_DOUBLEBUF|SDL_FULLSCREEN);
	SDL_Flip(screen);
	SDL_PollEvent(&event);
	switch(event.type)
	{
	case SDL_KEYDOWN:
			{
			if(event.key.keysym.sym == SDLK_ESCAPE)
				{x=1;Mix_PlayChannel(1,sound,0);}
			}
	case SDL_MOUSEMOTION:
	{
	if(event.button.x>=300 && event.button.x<=634 && event.button.y>=600 && event.button.y<=699)
		{
		afficherr(back2,screen);
		Mix_PlayChannel(1,sound,0);
		displaygmenu(gmenu,screen);
		SDL_Flip(screen);
		}
	}
	case SDL_MOUSEBUTTONDOWN:
	{
	        if(event.button.button==SDL_BUTTON_LEFT && event.button.x>=300 && event.button.x<=634 && event.button.y>=600 && event.button.y<=699)
{x=1;Mix_PlayChannel(1,sound,0);done=0;}
	}
	}
	
	}
	*/
	do{
	liberere(backg);
	SDL_Flip(screen);
	donee=persofct(nbj);
	
SDL_PollEvent(&event);
	switch(event.type)
	{
	case SDL_KEYDOWN:
			{
			if(event.key.keysym.sym == SDLK_ESCAPE)
				{
				x=1;
				}
			}
			}
			}while(donee!=4 && donee!=6);

			}
			
//////////////////////////////////////////////////////////screen x=3 ======== options
	while(x==3 && !done)
	{
	screen=SDL_SetVideoMode(1600,800, 32, SDL_HWSURFACE |SDL_DOUBLEBUF);
	afficherr(jem,screen);
	afficherr(back1,screen);
	afficherr(fs,screen);
	afficherr(unmute,screen);
	afficherr(mute,screen);
	message(message1,screen);
	SDL_Flip(screen);
	SDL_PollEvent(&event);
	switch(event.type)
	{
	case SDL_KEYDOWN:
			{
			if(event.key.keysym.sym == SDLK_ESCAPE)
				{x=1;Mix_PlayChannel(1,sound,0);done=0;}
			if(event.key.keysym.sym == SDLK_DOWN)				  {Mix_VolumeMusic(MIX_MAX_VOLUME/3);}
			if(event.key.keysym.sym==SDLK_s) Mix_PauseMusic();
			if(event.key.keysym.sym==SDLK_r) Mix_ResumeMusic();
					  
                     //{Mix_VolumeMusic(MIX_MAX_VOLUME/3);}
			if(event.key.keysym.sym == SDLK_UP&&MIX_MAX_VOLUME<128){Mix_VolumeMusic(MIX_MAX_VOLUME*3);}
			//if(event.key.keysym.sym == SDLK_f) {if(f==0){screen =SDL_SetVideoMode(1000,600,32,SDL_HWSURFACE|SDL_DOUBLEBUF|SDL_FULLSCREEN);f=1;}else if(f==1){screen =SDL_SetVideoMode(1920,1080,32,SDL_HWSURFACE|SDL_DOUBLEBUF|SDL_FULLSCREEN);f=0;}}
//
			}
	case SDL_MOUSEMOTION:
	{
	if(event.button.x>=300 && event.button.x<=634 && event.button.y>=600 && event.button.y<=699)
		{
		afficherr(back2,screen);
		Mix_PlayChannel(1,sound,0);
		displaygmenu(gmenu,screen);
		SDL_Flip(screen);
		}
	if(event.button.x>=500 && event.button.x<=727 && event.button.y>=350 && event.button.y<=470)
{afficherr(unmute2,screen);Mix_PlayChannel(1,sound,0);SDL_Flip(screen);}
	if(event.button.x>=600 && event.button.x<=934 && event.button.y>=200 && event.button.y<=299)
	{
	afficherr(fsy,screen);
	displaygfs(gfs,screen);
	Mix_PlayChannel(1,sound,0);
	SDL_Flip(screen);Mix_PlayChannel(1,sound,0);SDL_Flip(screen);}
	if(event.button.x>=100 && event.button.x<=327 && event.button.y>=350 && event.button.y<=470)
	{afficherr(mute2,screen);Mix_PlayChannel(1,sound,0);SDL_Flip(screen);}
	}
	case SDL_MOUSEBUTTONDOWN:
	{
	        if(event.button.button==SDL_BUTTON_LEFT && event.button.x>=300 && event.button.x<=634 && event.button.y>=600 && event.button.y<=699)
{x=1;Mix_PlayChannel(1,sound,0);done=0;}
		if(event.button.button==SDL_BUTTON_LEFT && event.button.x>=100 && event.button.x<=327 && event.button.y>=350 && event.button.y<=470) 
		Mix_PauseMusic();
		if(event.button.button==SDL_BUTTON_LEFT && event.button.x>=500 && event.button.x<=727 && event.button.y>=350 && event.button.y<=470)
		Mix_ResumeMusic();
		//if(event.button.button==SDL_BUTTON_LEFT && event.button.x>=600 && event.button.x<=934 && event.button.y>=200 && event.button.y<=299)
//{screen =SDL_SetVideoMode(1920,1080,32,SDL_HWSURFACE|SDL_DOUBLEBUF|SDL_FULLSCREEN);}
	}
	}
	}
}


liberere(backg);
liberere(play1);
liberere(play2);
liberere(options1);
liberere(options2);
liberere(quit1);
liberere(jem);
liberere(fs);
liberere(mute);
liberere(fsy);
liberere(sbs);
liberere(unmute2);
liberere(unmute);
liberere(quit2);
liberere(back1);
liberere(back2);
liberere(loading);
freetext(copy);
freetext(title);
freetext(message1);
freetext(gplay);
freetext(goptions);
freetext(gquit);
freetext(gfs);
liberere(mute2);
freetext(gmenu);
return 0;
}
