#include <stdio.h>
int main()
{
    int area = 1, room = 1; /* we give each variable a value to prevent any random or pre written number appear*/
    int roomNum = 1;
    int floor = 1;
    float FirstJump = 1.0;
    float hight = 1.0, hight_difference = 0;
    float middlejumps = 1.0;
    float jumps = 1.0;
    scanf("%d\n", &room);      /* which room we want to reach*/
    scanf("%f", &FirstJump); /*How much did we jump the first time?*/
    /*based on questions we know that the romm number is the two number from right,by dividing it by 100 and store the remainder, we get those two number based on the room number we choose where to put the device*/
    roomNum = (room % 100);
    if ((0 < roomNum) && (roomNum < 5)) /*the room number 1,2,3,4 is in area 1*/
    {
        area = 1;
        printf("%d\n", area);
    }
    else if ((5 <= roomNum) && (roomNum <= 8)) /*the room number 5,6,7,8 is in area 2*/
    {
        area = 2;
        printf("%d\n", area);
    }
    else if ((9 <= roomNum) && (roomNum <= 12)) /*the room number 9,10,11,12 is in area 3*/
    {
        area = 3;
        printf("%d\n", area);
    }
    else if ((13 <= roomNum) && (roomNum <= 16)) /*the room number 13,14,15,16 is in area 4*/
    {
        area = 4;
        printf("%d\n", area);
    }
    /*the floor that the room is im it,is the first number from left,diving it by 100 gives us that number*/
    floor = room / 100;
    /*we have to calculate the hight of the room we sould reach we know that each floor is 2m and the ground floor is 2m and for reading something we should reach half of that floor,(floor-1)*2 +(ground floor)+(1m)=hight*/
    hight = (float)(floor * 2) + 1.0;
    /* afterthe first jump we jump less next jump=(firstjump/2)*/
    middlejumps = FirstJump / 2.0;
    /*after the first jump we only keep going up by middle jumps , and the hight we should fullfill is the diffrence between the hight and first jump*/
    hight_difference = (hight - FirstJump);
    /*for realizing how many jumps we have we divide the diffrence we got above by the middle jumps*/
    jumps = (hight_difference / middlejumps);
    /*we know that we cant jump 1.2 , we can only jump when the number is an integer without any floating point*/
    /*in this if condition we say if the number is floating point we should round up it to the next integer and if its an integer print itself*/
    if ((int)jumps < jumps)
    {

        jumps = (int)jumps + 1;
        printf("%d\n", (int)jumps);
    }
    else
    {
        jumps = (int)jumps;
        printf("%d\n", (int)jumps);
    }
}
