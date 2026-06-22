#include <stdio.h>
#include <stdlib.h>

	int main (){
		
		int op;
		float  tanque = 50 ,abastecer, viajar;
		
		do{
		
		printf("\n===CARRO===");
		printf("\n1- Ver Combustivel\n2- Abastecer\n3- Viajar \n4-Sair");
		scanf("%d", &op);
		
			
	
		switch (op)
		{
			case 1:
				printf("\nVer taque : %.2f", tanque);
				break;
				
			case 2:
				printf("\nQuantos litros abastercer?");
				scanf("%f", &abastecer);
				tanque = tanque + abastecer;
				if(tanque > 50){
					printf("Impossivel emxer mais que 50 litros");
					tanque = tanque - abastecer;
					break;
				}
				else{
					printf("abastecido com sucesso");
					break;
				}
			case 3:
				printf("\nQuanos litro de gasolina vai gasto na viajem?");
				scanf("%f", &viajar);

				tanque = tanque - viajar;
				if(tanque <= 0){
					printf("Impossivel comcluir a viajem");
					tanque = tanque + viajar;
					break;
				}
				else{
				printf("\nA viajem foi comcluida");
				break;
				}	
			case 4:
				printf("\nObrigado pela atenção");
				break;
		}
	
	}while(op != 4);
		
	}