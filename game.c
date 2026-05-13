#include <stdio.h>
#include <stdlib.h>

int mapsize=21;
int playerx=1, playery=1;
int key=0;

struct player
{
    char name[12];
    int swim;
    int rock;
    int steps;
};


char map[21][21];
void movement(char move, int swim, int rock) ///started by Efaj
{
    int newMovex=playerx;
    int newMovey=playery;

    if(move=='w'){newMovex=newMovex-1;}
    else if (move=='s'){newMovex=newMovex+1;}
    else if (move=='a'){newMovey=newMovey-1;}
    else if (move=='d'){newMovey=newMovey+1;}

    if (map[newMovex][newMovey]=='.')
    {
        map[playerx][playery]='.';
        playerx = newMovex;
        playery = newMovey;

        map[playerx][playery] = 'p';
    }
    else if (map[newMovex][newMovey]=='w' && swim==1)
    {
        map[playerx][playery]='w';
        playerx = newMovex;
        playery = newMovey;

        map[playerx][playery] = 'p';
    }
    else if (map[newMovex][newMovey]=='R' && rock==1)
    {
        map[playerx][playery]='.';
        playerx = newMovex;
        playery = newMovey;

        map[playerx][playery] = 'p';
    }
     if (map[newMovex][newMovey]=='k')
    {
        map[playerx][playery]='.';
        playerx = newMovex;
        playery = newMovey;

        map[playerx][playery] = 'p';
        key=1;
    }
}
void showmap()///started by Asifur
{
    for(int i=0;i<mapsize;i++)
    {
        for(int j=0; j<mapsize;j++)
        {
            printf("%c", map[i][j]);
        }
    }
}
int main()
{
    FILE *mapfile = fopen("map1.txt","r");

    struct player player1;
    int type;
    player1.swim =0;
    player1.rock =0;
    player1.steps =0;

    printf("Enter player name: ");
    gets(player1.name);

    printf("Enter a number to choose a class: \n");
    printf("1.Swimmer\n2.Rock smasher\n");
    scanf("%d", &type);
    fflush(stdout);

    if(type==1)
    {
        player1.swim=1;
        printf("Swimmer selected!");
    }
    else if(type ==2)
    {
        player1.rock=1;
        printf("Rock smasher selected!");
    }
    else
    {
        printf("Invalid Choice!");
    }

    for(int y=0;y<21;y++) ///started by Asifur
    {
        for(int x=0; x<21;x++)
        {
            map[y][x] = fgetc(mapfile);
        }
    }
    char input;
    while(key!=1)
    {
        system("cls");
        showmap();
        printf("\n");
        fflush(stdout);
        printf("P is player location! \n");
        printf("Press W/A/S/D and then enter to move ");
        scanf("%c",&input);
        fflush(stdout);
        player1.steps++;
        movement(input,player1.swim,player1.rock);
    }
    printf("Completed in %d steps by %s.\n", player1.steps, player1.name);
    printf("Thank you for playing!");

    return 0;
}
