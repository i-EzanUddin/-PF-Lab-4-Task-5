  #include<stdio.h>

int main(){
	int size;
	int qty;
	float cost;
	char crust;
	char cheese;
		
	printf("Please tell me the size of pizza. 1-Small pizza ,  2-Medium Pizza,  3-Large Pizza.\n");
	scanf("%d",& size);
	if(size == 1){
		printf("You have ordered small pizza.\n");
		printf("How many of small pizzas you want?\n");
		scanf("%d",& qty);
		if(qty > 1){                 // Small and Multiple pizza
			printf("Check out our multi pizza deal. A small pizza costs $8.\n");
			printf("If you order 2 pizzas which has total cost of $16 but you have to pay 12$ as per deal. A number of pizzas you order, the cost will decrease 2$ more with respect to quantity.\n");
			cost = 8;
			cost = (cost * qty) - (qty + 2);
			printf("You order %d small pizzas, as per deal your total cost is $%4f.\n", qty, cost);
		}
		else{                        //small single pizza
			cost = 8;
			printf("Your cost is $%4f.\n", cost);
		}
		                              //Crust logic
		  printf("Please tell me the crust type you want. R-Regular Crust, T-Thin Crust, S-Stuffed Crust.\n");
		  scanf(" %c",& crust);
		  if(crust == 'T'){
		  	cost = cost + 1;
		  	printf("Thin Crust cost you $1 more. Your total cost is now $%4f.\n",cost);
		  }                 
		  else if(crust == 'S'){
		  	cost = cost + 2;
		  	printf("Stuffed Crust cost you $2 more. Your total is now $%4f.\n",cost);
		  }
		  else{
		  	printf("Regular Crust cost $0. Your cost remain same $%4f.\n",cost);
		  }
		                         // cheese logic
		   printf("We are also offering you add extra cheese. Y-Yes, N-No.\n");
		   scanf(" %c",& cheese);
		   if(cheese == 'Y'){
		   	cost = cost + 1.50;
		   	printf("For extra cheese, you are charged with $1.50 more. Your cost is now $%4f.\n",cost);
		   }  
		   else{
		   	printf("No cheese. Your cost is $%4f.\n",cost);
		   }    
	}
	                              //Medium and Multiple pizza
	else if(size == 2){
		printf("You have ordered medium pizza. It is $10 per pizza.\n");
		printf("How many medium pizza you want?\n");
		scanf("%d",& qty);
		if(qty > 1){
			printf("Check our multi-pizza deal.\n");
		    printf("If you order 2 pizzas which has total cost of $20 but you have to pay $16 as per deal. A number of pizzas you order, the cost will decrease 2$ more with respect to quantity.\n");
			cost = 10;
			cost = (cost * qty) - (qty + 2);
			printf("You order %d medium pizzas, as per deal your total cost is $%4f.\n", qty, cost);	
		}
		else{                    //medium signle pizza
			cost = 10;
			printf("Your cost is $%4f.\n", cost);
		}
		                        //crust logix
		    printf("Please tell me the crust type you want. R-Regular Crust, T-Thin Crust, S-Stuffed Crust.\n");
		    scanf(" %c",& crust);
		    if(crust == 'T'){
		  	cost = cost + 1;
		  	printf("Thin Crust cost you $1 more. Your total cost is now $%4f.\n",cost);
	}
		   else if(crust == 'S'){
		  	cost = cost + 2;
		  	printf("Stuffed Crust cost you $2 more. Your total is now $%4f.\n",cost);
		  }
		  else{
		  	printf("Regular Crust cost $0. Your cost remain same $%4f.\n",cost);
		  }     	 
		                       // cheese logic
		   printf("We are also offering you add extra cheese. Y-Yes, N-No.\n");
		   scanf(" %c",& cheese);
		   if(cheese == 'Y'){
		   	cost = cost + 1.50;
		   	printf("For extra cheese, you are charged with $1.50 more. Your cost is now $%4f.\n",cost);
		   }  
		   else{
		   	printf("No cheese. Your cost is $%4f.\n",cost);
		   }                   
	}
	else if(size == 3){            //large and multi pizza
		printf("You have ordered large pizza. It is $12 per pizza.\n");
		printf("How many large pizza you want?\n");
		scanf("%d",& qty);
		if(qty > 1){
			printf("Check our multi-pizza deal.\n");
		    printf("If you order 2 pizzas which has total cost of $24 but you have to pay $20 as per deal. A number of pizzas you order, the cost will decrease 2$ more with respect to quantity.\n");
			cost = 12;
			cost = (cost * qty) - (qty + 2);
			printf("You order %d large pizzas, as per deal your total cost is $%4f.\n", qty, cost);
		}
		else{                       // single large pizza
			cost = 12;
			printf("Your cost is $%4f.\n", cost);
		}
		                           // crust logiz
		printf("Please tell me the crust type you want. R-Regular Crust, T-Thin Crust, S-Stuffed Crust.\n");
		  scanf(" %c",& crust);
		  if(crust == 'T'){
		  	cost = cost + 1;
		  	printf("Thin Crust cost you $1 more. Your total cost is now $%4f.\n",cost);
		  }                 
		  else if(crust == 'S'){
		  	cost = cost + 2;
		  	printf("Stuffed Crust cost you $2 more. Your total is now $%4f.\n",cost);
		  }
		  else{
		  	printf("Regular Crust cost $0. Your cost remain same $%4f.\n",cost);
		  }
		                          // cheese logic
		   printf("We are also offering you add extra cheese. Y-Yes, N-No.\n");
		   scanf(" %c",& cheese);
		   if(cheese == 'Y'){
		   	cost = cost + 1.50;
		   	printf("For extra cheese, you are charged with $1.50 more. Your cost is now $%4f.\n",cost);
		   }  
		   else{
		   	printf("No cheese. Your cost is $%4f.\n",cost);
		   }    
	}
	else{
		printf("Invalid size.\n");
	}
	return 0;
}                    
