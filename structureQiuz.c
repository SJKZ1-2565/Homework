#include <stdio.h>

int main()
{
    struct Person
    {
        char *name;
        char *surname;
        float height;
        float weight;
        float bmi;
    } persons[5];

    int perSonCount;
    for (perSonCount = 0; perSonCount < 5; perSonCount++)
    {
        printf("Enter Person data!\n");
        printf("\tName :     ");
        scanf("%s", &persons[perSonCount].name);
        printf("\tSurname :     ");
        scanf("%s", &persons[perSonCount].surname);
        printf("\tHeight(m) :     ");
        scanf("%f", &persons[perSonCount].height);
        printf("\tWeight(Kg) :     ");
        scanf("%f", &persons[perSonCount].weight);
        persons->bmi = (persons->weight / (persons->height * persons->height));
        printf("BMI Result\n");
        printf("%s %s weight %.2f kg. heght %.2f cm.\n", &persons->name, &persons->surname, persons->weight, persons->height);
        if (persons->bmi >= 20 && persons->bmi <= 25)
        {
            printf("%s %s BMI is %.2f Normal BMI\n", &persons->name, &persons->surname, persons->bmi);
        }
        else
        {
            printf("BMI is %.2f Dangerous BMI", persons->bmi);
        }
    }
}