prog:main.o c.o perso.o map.o time.o entte.o bg.o
	gcc main.c c.o perso.c map.c time.c entte.c bg.c -o prog -lSDL -g -lSDL_image -lSDL_mixer -lSDL_ttf
main.o:main.c
	gcc -c main.c -g
c.o:c.c
	gcc -c c.c -g
perso.o:perso.c
	gcc -c perso.c -g
map.o:map.c
	gcc -c map.c -g
time.o:time.c 
	gcc -c time.c -g	
entte.o:entte.c
	gcc -c entte.c -g
bg.o:bg.c
	gcc -c bg.c  -g
