#include <stdio.h>
int main()
{
    int energy = 0, calary = 0; /* we give each variable a value to prevent any random or pre written number appear*/
    int Meal_Number = 0;
    int TotalCalary = 0, LossCalary = 0;
    int i = 1;
    int Days = 1;
    int situation = 0;
    scanf("%d\n", &Days);              /*the number of days we need to calculate*/
    if ((0 < Days) && (Days <= 100000)) /*we set up limit for days to make sure the number that has entered is true;*/
    {
        for (i = 1; i <= Days; i++)
        {
            scanf("%d", &Meal_Number); /* for each day we get the meal's number*/
            switch (Meal_Number)       /*by swich case we find the energy that has been recevied*/
            {
            case 1:
                energy = 324; /*makarani*/
                break;        /*by puting break we prevent other numbers from adding to our result*/

            case 2:
                energy = 127; /*Ghormeh sabzi*/
                break;

            case 3:
                energy = 61; /*Havij Polo*/
                break;

            case 4:
                energy = 83; /*khoresh karafs*/
                break;

            case 5:
                energy = 156; /*Sabzi Polow Mahi*/
                break;

            case 6:
                energy = 296; /*chelo ghardan*/
                break;

            case 7:
                energy = 496; /*kale pache*/
                break;

            case 8:
                energy = 73; /*Cutlet*/
                break;

            case 9:
                energy = 34; /*Aush reshteh*/
                break;

            case 10:

                energy = 16; /*salad shirazi*/
                break;

            default:
                break;
            }
            TotalCalary = TotalCalary + energy; /*we store the energy in sum ,so we get to know all the energy he got*/
            Meal_Number = 0;           /*for adding another meal and start over the loop we should assign 0 to meal */
        }
        LossCalary = (Days * 100); /* the number of days multipy by 100 kilocalary is how much colary we loss*/
        situation = TotalCalary - LossCalary; /*the total calary minus loss calary ,help us decide between the situations*/
        if (situation == 0)     /*if the result is zero ,we did not gain or lose weight*/
        {
            printf("bedoon taghir ");
        }
        else if (situation > 0) /*it neans we eat more than we exercise,we gain weight*/
        {
            printf("chagh ");
        }
        else if (0 > situation) /*we eat less than we exercise,we lose weight*/
        {
            printf("laghar ");
        }
    }
}