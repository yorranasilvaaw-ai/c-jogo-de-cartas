#include <stdio.h>

int main(){
   
    char estado1;
    char codigo1[4];
    char nomecidade1[100];
    int populacao1;
    float area1;
    float PIB1;
    int pontosturisticos1;


  printf("===Cadastro da carta 01===\n");

  printf("Digite o Estado(letra de A a H):");
  scanf("%c",&estado1); 

  printf("Digite o cogido da carta(ex:A01):");
  scanf("%s",codigo1);

  printf("Digite o nome da cidade:");
  scanf(" %[^\n]", nomecidade1);

  printf("Digite a populacao:");
  scanf("%d",&populacao1);
  
  printf("Digite a area(em km²):");
  scanf("%f" ,&area1);

  printf("Digite o PIB:");
  scanf("%f",&PIB1);

  printf("Digite o numero de pontos turisicos:");
  scanf("%d",&pontosturisticos1);

  printf("\n");


   char estado2;
    char codigo2[4];
    char nomecidade2[100];
    int populacao2;
    float area2;
    float PIB2;
    int pontosturisticos2;

  printf("===Cadastro da carta 02===\n");

  printf("Digite o Estado(letra de A a H):");
  scanf("%c",&estado2); 

  printf("Digite o cogido da carta(ex:B02):");
  scanf("%s",codigo2);

  printf("Digite o nome da cidade:");
  scanf(" %[^\n]",nomecidade2);

  printf("Digite a populacao:");
  scanf("%d",&populacao2);
  
  printf("Digite a area(em km²):");
  scanf("%f" ,&area2);

  printf("Digite o PIB:");
  scanf("%f",&PIB2);

  printf("Digite o numero de pontos turisicos:");
  scanf("%d",&pontosturisticos2);

  printf("\n");

 
  printf("===Carta 01===\n");
  printf("Estado: %c\n",estado1);
  printf("Codigo: %s\n",codigo1);
  printf("nome da cidade: %s\n",nomecidade1);
  printf("populacao: %d\n",populacao1);
  printf("Area: %.2f km²\n",area1);
  printf("PIB: %.2f\n",PIB1);
  printf("Numeros de pontos turisticos: %d\n",pontosturisticos1);

  printf("\n");

  printf("===Carta 02===\n");
  printf("Estado: %c\n",estado2);
  printf("Codigo: %s\n",codigo2);
  printf("nome da cidade: %s\n",nomecidade2);
  printf("populacao: %d\n",populacao2);
  printf("Area: %.2f km²\n",area2);
  printf("PIB: %.2f\n",PIB2);
  printf("Numeros de pontos turisticos: %d\n",pontosturisticos2);


  return 0;

}