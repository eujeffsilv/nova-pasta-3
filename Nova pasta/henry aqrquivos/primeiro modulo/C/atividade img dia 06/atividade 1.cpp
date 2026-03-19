#include <stdio.h>
#include <stdlib.h>

int main(){
    char direcao,ajuda,escolha;
    char floresta[]="start C:\\Users\\aluno\\Desktop\\imagens\\floresta.jpg";
    char reto[]="start C:\\Users\\aluno\\Desktop\\imagens\\reto.jpg";
    char esquerdo[]="start C:\\Users\\aluno\\Desktop\\imagens\\PleadingVagrant.webp"; 
    char reliquia[]="start C:\\Users\\aluno\\Desktop\\imagens\\BurningBlood.webp";
    char direita[]="start C:\\Users\\aluno\\Desktop\\imagens\\Acid-slime-l-pretty.webp";
    char morte[]="start C:\\Users\\aluno\\Desktop\\imagens\\tela.webp";
    
    
	printf("voce e um aventureiro e esta andando normalmente ate que consegue ver uma nova oportunidade pra uma aventura\n");
	system(floresta);
	printf("ESCOLHA qual sera a direcao seguida\n Esquerda Reto Direita: ");
	scanf(" %c",&direcao);
	
	if(direcao == 'R'){
		printf("voce se depara com um castelo\n");
		system(reto);
		printf("Voce chega perto e percebe que foi engano, era tudo uma miragem :p");
	}
	else if(direcao == 'E'){
		printf("ao se virar para a esquerda e andar um pouco voce consegue ouvir um chamar de clemencia\nolhando para onde veio o barulho consegue ver uma figura um tanto estranha\n");
		system(esquerdo);
		printf("voce gostaria de ajudar?\n");
		scanf(" %c",&ajuda);
		if(ajuda == 'S'){
			printf("Voce ganha uma reliquia");
			system(reliquia);
		}
		else if(ajuda == 'N'){
			printf("Voce passa reto pela figura");
		}
	}
	else if(direcao == 'D'){
		printf("Seguindo o seu caminho normalmente, voce acha um pequeno slime o qual chama sua atencao");
		system(direita);
		printf(" voce o ataca? sim ou nao ");
		scanf(" %c",&escolha);
		if(escolha == 'S'){
			printf("mais slimes surgem");
			system(direita);
			printf("E te matam!");
			system(morte);
		}
		else if(escolha == 'N'){
			printf("voce da meia volta e sai");
		}
	}
	return 0;
}