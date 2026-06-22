#include <stdio.h>
#include <stdlib.h>

	int main (){
		
		int op;
		float saldo, salgado = 8, Refri = 6;
		
		do{
		
		printf("\n===CANTINA===");
		printf("\n1- Vendar Salgado\n2- Vender Refri\n3- Consultar Faturamento\n4-Sair");
		scanf("%d", &op);
		
		
			
	
		switch (op)
		{
			case 1:
				saldo = saldo + salgado;
				printf("\nSalgado Vendido por: %.2f", salgado);
				break;
				
			case 2:
				saldo = saldo + Refri;
				printf("\nRefri Vendido por %.2f", Refri);
				break;
			case 3:
				printf("\nO Faturamento é %.2f", saldo);
				break;
			case 4:
				printf("\nObrigado pela atenção");
				break;
		}
	
	}while(op != 4);
		
	}