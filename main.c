#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS


int main() {
	//The variables:-

	int choose;

	//calculater
	double num1;
	double num2;
	char op;

	//unit converter
	int unit;

	//length
	int lengfr;
	int lengto;
	double lengnum;
	double meter;
	double lengans;

	//mass converter
	int massfr;
	int massto;
	double massnum;
	double gram;
	double massans;

	//Time converter
	int timfr;
	int timto;
	double timnum;
	double min;
	double timans;

	//program beginning:-

	printf("Hint: In any choose you will make, Just enter the number.\n\n");

	printf("1.mini calculator\n2.unit converter\n");

	printf("\nFor mini calculator Enter:1\nFor unit converter Enter:2\nEnter: ");
	scanf("%d", &choose);

	while (choose != 1 && choose != 2) {

		while (getchar() != '\n');
		printf("Invalid input!! please try again.\n\nEnter: ");                    //error massege
		scanf("%d", &choose);

	}



	//mini calculator:-
	if (choose == 1) {

		printf("Enter a number: ");

		while (scanf("%lf", &num1) != 1) {
			printf("Invalid input!!please enter a number.\n\nEnter: ");             //error massege
			while (getchar() != '\n');
		}


		printf("Choose an operation: ");

		while (1) {
			scanf(" %c", &op);

			if (op == '+' || op == '/' || op == '-' || op == '*') { break; }        //error massege
			printf("Invalid opration!try again\n\nEnter: ");
		}



		printf("Enter a mumber: ");

		while (scanf("%lf", &num2) != 1) {
			printf("Invalid input!!please enter a number.\n\nEnter: ");            //error massege
			while (getchar() != '\n');
		}



		if (op == '+') { printf("%.2f\n", num1 + num2); }
		if (op == '-') { printf("%.2f\n", num1 - num2); }
		if (op == '/') { printf("%.2f\n", num1 / num2); }
		if (op == '*') { printf("%.2f\n", num1 * num2); }
	}




	//unit converter
	if (choose == 2) {

		printf("\n1.length\n2.mass\n3.time\n\nchoose a units type: ");
		scanf("%d", &unit);

		while (unit <= 0 || unit > 3) {
			printf("Invalid input!! please try again.\n\nEnter: ");               //error massege
			while (getchar() != '\n');

			scanf("%d", &unit);

		}


		//length converter

		if (unit == 1) {
			printf("1.mm\n2.cm\n3.m\n4.km\n5.in\n6.ft\n7.yd\n8.mi\n\n");

			printf("Convert From: ");
			scanf("%d", &lengfr);

			while (lengfr <= 0 || lengfr > 8) {
				printf("Invalid input!! please try again.\n\nEnter: ");                //error massege
				while (getchar() != '\n');

				scanf("%d", &lengfr);

			}

			printf("To: ");
			scanf("%d", &lengto);

			while (lengto <= 0 || lengto > 8) {
				printf("Invalid input!! please try again.\n\nEnter: ");                //error massege
				while (getchar() != '\n');

				scanf("%d", &lengto);

			}

			while (lengfr == lengto) {
				printf("Please choose diffrent units!! try again.\n");            //error massege
				while (getchar() != '\n');

				printf("Convert From: ");
				scanf("%d", &lengfr);
				printf("To: ");
				scanf("%d", &lengto);
			}

			printf("Enter the number: ");


			while (scanf("%lf", &lengnum) != 1) {
				printf("Invalid input!!please enter a number.\n\nEnter: ");            //error massege
				while (getchar() != '\n');

			}


			// to meter
			if (lengfr == 1) { meter = lengnum / 1000; }
			if (lengfr == 2) { meter = lengnum / 100; }
			if (lengfr == 3) { meter = lengnum; }
			if (lengfr == 4) { meter = lengnum * 1000; }
			if (lengfr == 5) { meter = lengnum * 0.0254; }
			if (lengfr == 6) { meter = lengnum * 0.3048; }
			if (lengfr == 7) { meter = lengnum * 0.9144; }
			if (lengfr == 8) { meter = lengnum / 1609.344; }


			// to answer
			if (lengto == 1) { lengans = meter * 1000; }
			if (lengto == 2) { lengans = meter * 100; }
			if (lengto == 3) { lengans = meter; }
			if (lengto == 4) { lengans = meter / 1000; }
			if (lengto == 5) { lengans = meter * 39.37; }
			if (lengto == 6) { lengans = meter * 3.280; }
			if (lengto == 7) { lengans = meter * 1.0936; }
			if (lengto == 8) { lengans = meter * 0.00062; }

			printf("Result: % .2lf", lengans);
			if (lengto == 1) { printf("mm\n"); }
			if (lengto == 2) { printf("cm\n"); }
			if (lengto == 3) { printf("m\n"); }
			if (lengto == 4) { printf("km\n"); }
			if (lengto == 5) { printf("in\n"); }
			if (lengto == 6) { printf("ft\n"); }
			if (lengto == 7) { printf("yd\n"); }
			if (lengto == 8) { printf("mi\n"); }
		}


		// mass converter

		if (unit == 2) {
			printf("1.g\n2.kg\n3.Ib\n4.Tons\n");


			printf("Convert From: ");
			scanf("%d", &massfr);


			while (massfr <= 0 || massfr > 4) {
				printf("Invalid input!! please try again.\n\nEnter: ");                //error massege
				while (getchar() != '\n');
				scanf("%d", &massfr);
			}

			printf("To: ");


			scanf("%d", &massto);
			while (massto <= 0 || massto > 4) {
				printf("Invalid input!! please try again.\n\nEnter: ");                //error massege
				while (getchar() != '\n');
				scanf("%d", &massto); 
			}

			while (massfr == massto) {
				printf("Please choose diffrent units!! try again.\n");                //error massege
				while (getchar() != '\n');

				printf("Convert From: ");
				scanf("%d", &massfr);
				printf("To: ");
				scanf("%d", &massto);
			}

			printf("Enter the number: ");
			while (scanf("%lf", &massnum) != 1) {
				printf("Invalid input!!please enter a number.\n\nEnter: ");            //error massege
				while (getchar() != '\n');
			}



			//to gram
			if (massfr == 1) { gram = massnum; }
			if (massfr == 2) { gram = massnum * 1000; }
			if (massfr == 3) { gram = massnum * 453.592; }
			if (massfr == 4) { gram = massnum * 1000000; }

			//to answer
			if (massto == 1) { massans = gram; }
			if (massto == 2) { massans = gram * 0.001; }
			if (massto == 3) { massans = gram * 0.0022046; }
			if (massto == 4) { massans = gram * 0.000001; }

			printf("Result: % .2lf", massans);
			if (massto == 1) { printf("g\n"); }
			if (massto == 2) { printf("kg\n"); }
			if (massto == 3) { printf("Ib\n"); }
			if (massto == 4) { printf("tons\n"); }
		}


		//Time converter

		if (unit == 3) {
			printf("1.sec\n2.min\n3.h\n4.d\n5.wk\nConvert from: ");

			scanf("%d", &timfr);
			while (timfr <= 0 || timfr > 5) {
				printf("Invalid input!! please try again.\n\nEnter: ");              //error massege
				while (getchar() != '\n');
				scanf("%d", &timfr);
			}

			printf("To: ");
			scanf("%d", &timto);
			while (timto <= 0 || timto > 5) {
				printf("Invalid input!! please try again.\n\nEnter: ");                //error massege
				while (getchar() != '\n');
				scanf("%d", &timto);
			}

			printf("Enter a number: ");
			while (scanf("%lf", &timnum) != 1) {
				printf("Invalid input!!please enter a number.\n\nEnter: ");            //error massege
				while (getchar() != '\n');
			}


			if (timfr == 1) { min = timnum / 60; }
			if (timfr == 2) { min = timnum; }
			if (timfr == 3) { min = timnum * 60; }
			if (timfr == 4) { min = timnum * 1440; }
			if (timfr == 5) { min = timnum * 10080; }

			if (timto == 1) { timans = min * 60; }
			if (timto == 2) { timans = min; }
			if (timto == 3) { timans = min / 60; }
			if (timto == 4) { timans = min / 1440; }
			if (timto == 5) { timans = min / 10080; }

			printf("Result: %.2lf", timans);

			if (timto == 1) { printf("sec\n"); }
			if (timto == 2) { printf("min\n"); }
			if (timto == 3) { printf("h\n"); }
			if (timto == 4) { printf("d\n"); }
			if (timto == 5) { printf("wk\n"); }





		}



	}
	printf("\npress Enter to exit.....");
	getchar();
	getchar();

	return 0;

}







