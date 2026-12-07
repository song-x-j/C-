
#include <stdio.h>

int main()
{
    char sex, sports, diet;
    float faHeight, moHeight, height;

    printf("Are you a boy (M) or a girl (F)?\n");
    scanf(" %c", &sex);
    printf("Please input your father's height (cm):\n");
    scanf("%f", &faHeight);
    printf("Please input your mother's height (cm):\n");
    scanf("%f", &moHeight);
    printf("Do you like sports (Y/N)?\n");
    scanf(" %c", &sports);
    printf("Do you have a good habit of diet (Y/N)?\n");
    scanf(" %c", &diet);

    if (sex == 'M' || sex == 'm')
        height = (faHeight + moHeight) * 0.54;         
    else
        height = (faHeight * 0.923 + moHeight) / 2.0;   

    if (sports == 'Y' || sports == 'y')
        height = height * 1.02;
    if (diet == 'Y' || diet == 'y')
        height = height * 1.015;

    printf("Your future height will be %.0f (cm)\n", height);
    return 0;
}
#include <stdio.h>
int main()
{
	char sex,Fheight,Wheight;
	printf('Boy or girl');
	scanf("%c",&sex) ;
	printf("你爹的身高:");
	scanf("%c",&Fheight);
	printf("你妈的身高");
	scanf("%c",&Wheight);
	if(sex=='Boy'||sex=='girl')
		height=(Fheight+Weight)*0.54;
	else
		height=(Fheight*0.923+Weight)/2.0;
	printf("你的身高",height);
	return 0;
}
