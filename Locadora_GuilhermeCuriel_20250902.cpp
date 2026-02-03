//Primeiro trabalho PE - Locadora de vídeo
//Dev: Guilherme Curiel
//Data: 02/09/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int qtdFitas, qtdFitasAlugadasMes = 0, qtdFitasAtrasadasMes = 0, qtdFitasEstragadas = 0, qtdFitasReposicao = 0, qtdFitasFinalAno = 0;
	float valorAluguel, faturamentoMensal = 0, faturamentoAnual = 0, multaPorFita = 0, ganhoMultaMes = 0, ganhoMultaAno = 0;
	//comandos de Input
	printf("\nBLOCKBUSTER | Sistema de locação");
	printf("\nInforme a quantidade de fitas possuídas pela locadora: ");
	scanf("%d", & qtdFitas);
	printf("\nInforme o valor cobrado por cada aluguel: ");
	scanf("%f", & valorAluguel);
	//operadores
	//item 1: cálculo do faturamento mensal e anual da locadora
	qtdFitasAlugadasMes = qtdFitas / 3;
	faturamentoMensal = qtdFitasAlugadasMes * valorAluguel;
	faturamentoAnual = faturamentoMensal * 12;
	//item 2: ganho com multa mensal e anual
	//observações: divisões de variáveis inteiras (não existe "alugar meia fita"),
	//dessa maneira, valores baixos podem resultar em zero atrasos e zero multa
	qtdFitasAtrasadasMes = qtdFitasAlugadasMes / 10;
	multaPorFita = valorAluguel * 0.10;
	ganhoMultaMes = qtdFitasAtrasadasMes * multaPorFita;
	ganhoMultaAno = ganhoMultaMes * 12;
	//item 3.a: quantidade de fitas estragadas
	qtdFitasEstragadas = qtdFitas * 0.02;
	//item 3.b: quantidade de fitas de reposição
	qtdFitasReposicao = qtdFitas / 10;
	//item 3.c: quantidade de fitas possuídas no final do ano
	qtdFitasFinalAno = qtdFitas - qtdFitasEstragadas + qtdFitasReposicao;
	//comandos de Output
	printf("\nFoi informada a seguinte quantidade de fitas: %d.", qtdFitas);
	printf("\nFoi informado o seguinte valor por locação: %5.2f.", valorAluguel);
	printf("\nO faturamento mensal da locadora é: %5.2f.", faturamentoMensal);
	printf("\nO faturamento anual da locadora é: %5.2f.", faturamentoAnual);
	printf("\nO valor, em multas, por mês é: %5.2f.", ganhoMultaMes);
	printf("\nO valor, em multas, por ano é: %5.2f.", ganhoMultaAno);
	printf("\nA quantidade de fitas estragadas é: %d.", qtdFitasEstragadas);
	printf("\nA quantidade de fitas de reposição é: %d", qtdFitasReposicao);
	printf("\nA quantidade de fitas possuídas no final do ano será: %d.", qtdFitasFinalAno);
	return 0;
}
