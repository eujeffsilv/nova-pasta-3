#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int facil (int a){
	int num1=3,num2=4,num3=2,palp1,palp2,palp3;
	   printf("%d\n",num1);
	   printf("%d\n",num2);
	   printf("%d\n",num3);
	   Sleep(3000);
	   system("cls");
	   printf("digite o 1 numero: ");
	   scanf("%d",&palp1);
  	   printf("digite o 2 numero: ");
	   scanf("%d",&palp2); 
	   printf("digite o 3 numero: ");
	   scanf("%d",&palp3);
	   if(palp1==num1 && palp2==num2 && palp3==num3){
		   printf("otimo você acertou");
	   }
	   return 0;	
}

int medio(int aa){
	int num1=2,num2=4,num3=2,palp1,palp2,palp3;
	    printf("%d\n",num1);
	   printf("%d\n",num2);
	   printf("%d\n",num3);
	   Sleep(1000);
	   system("cls");
	  printf("digite o 1 numero: ");
	   scanf("%d",&palp1);
  	   printf("digite o 2 numero: ");
	   scanf("%d",&palp2); 
	   printf("digite o 3 numero: ");
	   scanf("%d",&palp3);
	   if(palp1==num1 && palp2==num2 && palp3==num3){
		   printf("otimo você acertou");
	   }
	   
	   return 0;
}
int dificil(int AAA){
	int num1=1,num2=3,num3=2,palp1,palp2,palp3;
	  printf("%d\n",num1);
	   printf("%d\n",num2);
	   printf("%d\n",num3);
	   Sleep(1500);
	   system("cls");
	  printf("digite o 1 numero: ");
	   scanf("%d",&palp1);
  	   printf("digite o 2 numero: ");
	   scanf("%d",&palp2); 
	   printf("digite o 3 numero: ");
	   scanf("%d",&palp3);
	   if(palp1==num1 && palp2==num2 && palp3==num3){
		   printf("otimo você acertou");
	   }
	   return 0;
}
int main() {
	int dificuldade;
	
	printf("Digite a dificuldade escolhida: ");
 	scanf("%d",&dificuldade);
	 
	switch (dificuldade){
	 		case 1:
			 	 facil(dificuldade);
		 	 	 break;
		 
			case 2:
				medio(dificuldade);
				break;			
		
			case 3:
				(dificil)(dificuldade);
				break;
	}
	return 0;
}