#include <stdio.h>
#include <stdlib.h>

	int main (){
		
		int op;
		float estoque = 100 , venda, dispesa;
		
		do{
		
		printf("\n===LOJA SESI===");
		printf("\n1- Consultar Estoque\n2- Entrada de Produtos\n3- Saida de Produtos\n4-Sair");
		scanf("%d", &op);
		
			
	
		switch (op)
		{
			case 1:
				printf("\nvalor do estoque é : %.2f", estoque);
				break;
				
			case 2:
				printf("\nQual o valor da venda?");
				scanf("%f", &venda);
				estoque = estoque + venda;
				printf("\nO valor do caixa agora é:%.2f", estoque);
				break;
			case 3:
				printf("\nQual o valor da dispesa?");
				scanf("%f", &dispesa);
				
				estoque = estoque - dispesa;
				if(estoque <= 0){
					printf("saldo insuficiente");
					estoque = estoque + dispesa;
					break;
				}
				else{
				printf("\nO valor do caixa agora é:%.2f", estoque);
				break;
				}	
			case 4:
				printf("\nObrigado pela atenção");
				break;
		}
	
	}while(op != 4);
		
	}