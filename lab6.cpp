/**************************
 * Автор: Устинов Егор    *
 * Вариант: 13            *
 **************************/
 
#include <stdio.h>

int main() {
  struct telephone {
    char name[20];
    char model[10];
    int weight;
    int cost;
  } t;
  
  int loopIteration;
  int NumberOfPhones = 0;
  double averageCost;
  int theEasiestOne = 100000000;
  int theHighestCost = 0, nameCost = 1000000000;
  char firm[20];
  
  FILE *f = fopen("lab6.txt", "w");
  for (loopIteration = 0; loopIteration < 6; ++loopIteration) {
    printf("Enter the phone name: \n");
    scanf("%s", &t.name);
    printf("Enter the phone model: \n");
    scanf("%s", &t.model);
    printf("Enter the phone's weight: \n");
    scanf("%d", &t.weight);
    printf("Enter the phone price: \n");
    scanf("%d", &t.cost);
    fprintf(f, "%s %s %d %d\n", t);
  }
  
  fclose(f);
  printf("Enter the phone company: \n");
  scanf("%s", &firm);
  f = fopen("lab6.txt", "r");
  
  while (fscanf(f, "%s %s %d %d", t.name, t.model, t.weight, t.cost) != EOF) {
    if (t.name == firm) {
        averageCost += t.cost;
        NumberOfPhones += 1;
        if (t.ves < theEasiestOne) theEasiestOne = t.weight;
        if (t.cost > theHighestCost) theHighestCost = t.cost;
        if (t.cost < lowestCost) theHighestCost = t.cost;
    }
  }
  
  fclose(f); 
  averageCost = averageCost / NumberOfPhones;
  
  printf("The average cost of a phone = %.2f \n", averageCost);
  printf("The smallest weight of the phone = %d \n", theEasiestOne);
  printf("The highest cost of the phone = %d \n", theHighestCost);
  printf("The lowest cost of a phone = %d \n", lowestCost);
  
  return 0;
}
