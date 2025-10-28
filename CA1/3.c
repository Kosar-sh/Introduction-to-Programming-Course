#include <stdio.h>
double bigger(double a, double b, double c);
int main()
{
    int flag = 0; /* we give each variable a value to prevent any random or pre written number appear*/
    double a = 0, b = 0, c = 0;
    double root = 0;
    double big_mod = 0;
    double i, exponent;
    double khata = 0;
    double khata_second = 0;
    scanf("%lf\n%lf\n%lf\n", &a, &b, &c); /* we ask the person to enter a,b,c*/
    scanf("%lf", &khata);                 /*enter with how much error the result is acceptable*/
    /*we should realize which one of a b c is the greater number,if one of them is the greatest we assign it to big_mod*/
    if ((a >= c) && (a >= b))
    {
        big_mod = a;
    }
    else if ((b >= a) && (b >= c))
    {
        big_mod = b;
    }
    else
    {
        big_mod = c;
    }
    /*we know that is possible that the entered number's error is not always something like 10^-2 so we should change others to this ideal look*/
    /* each time we multipy the error by 10 ( we multipy exponent by 10 each time we start over loop)*/
    for (exponent = 1; exponent <= 1000000; exponent *= 10)
    {
        khata_second = khata * exponent;
        /* we stop when we reach number between 1 and 10.then we divide 1 by that exponent to build the ideal error*/
        if ((khata_second > 1) && (10 > khata_second))
        {
            khata = 1 / exponent;
        }
    }
    /* we know that our root is between the squre of big_mod and negetive squre of big-mod*/
    /*we keep placing numbers in the 3rd degree equation ,and keep growing our number by error/10(for more accuracy) each time*/
    for (i = -(big_mod * big_mod); i <= (big_mod * big_mod); i += khata / 10)
    {
        root = (i * i * i) + (a * (i * i)) + (b * i) + c;
        /*the because we impiled error we wont be absoultly sure that root would become 0 */
        /*if our root is between error(khata)and negetive of error(-khata) , we print the number*/
        if ((khata >= root) && (root >= (-1 * khata)))
        {
            printf("%lf\n", i);
            /*flag is a sign to show us how many roots we find .the first value is 0 and each time a root is found we add 1 to it*/
            flag++;
            /* because we are increasing our number by a very small error, we may see some numbers in close range.to prevent that we add 0.1 to our number each time a root is found*/
            i = i + 0.1;
        }
    }
    /* flag==2 means that we have found 2 roots and the third one does not exist in the domain we are searching and so we print (bedoon rishe) once*/
    if (flag == 2)
    {
        printf("bedoon rishe\n");
    }
    /* flag==1 means that we found 1 roots and the second one and the third one do not exist in the domain we are searching so we print (bedoon rishe) twice*/
    else if (flag == 1)
    {
        printf("bedoon rishe\n");
        printf("bedoon rishe\n");
    }
}
