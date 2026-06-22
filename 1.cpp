#include <stdio.h>
#include <stdlib.h>

	int main (){
		
		int op;
		float caixa = 500 , venda, dispesa;
		
		do{
		
		printf("\n===LOJA SESI===");
		printf("\n1-Consultar Caixa\n2-Registrar Venda\n3-Registrar Despesa\n4-Sair");
		scanf("%d", &op);
		
			
	
		switch (op)
		{
			case 1:
				printf("\nvalor do caixa é: %.2f", caixa);
				break;
				
			case 2:
				printf("\nQual o valor da venda?");
				scanf("%f", &venda);
				caixa = caixa + venda;
				printf("\nO valor do caixa agora é:%.2f", caixa);
				break;
			case 3:
				printf("\nQual o valor da dispesa?");
				scanf("%f", &dispesa);
				
				caixa = caixa - dispesa;
				if(caixa <= 0){
					printf("saldo insuficiente");
					caixa = caixa + dispesa;
					break;
				}
				else{
				printf("\nO valor do caixa agora é:%.2f", caixa);
				break;
				}	
			case 4:
				printf("\nObrigado pela atenção");
				break;
		}
	
	}while(op != 4);
		
	}