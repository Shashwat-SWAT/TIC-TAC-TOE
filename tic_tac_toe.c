#include<stdio.h>
#include<stdlib.h>

void samp();

void main()
{
    /*
    Note: 
    1) we are supposing X = 11 and O = 22.
    2) values : |   1   2   3   |       |   (0,0)   (0,1)   (0,2)   |
                |   4   5   6   |   =   |   (1,0)   (1,1)   (1,2)   |
                |   7   8   9   |       |   (2,0)   (2,1)   (2,2)   |
    */
    samp();
    
    int a[100][100], check[100], pv_check = 0, i, r, c, step=1, move=9, pv, od_ev=1;
    
    /* 1. a[100][100] is for the main matrix where the user interacts.
	2. check[100] is for checking if the user enters the same place value twice.
	3. pv_check is for a if statement to that has break in it, and also for the increment of array check[].
	4. i are used in for loop for check[i] to access the data inside this array.
	5. r & c are used for rows and column for the main 'a[r][c]' matric.
	6. step=1, move=9 are used to display the moves the user has, and at what step they are at.
	7. pv is used to let the user enter the place value.
	8. od_ev=1 used in the first 'if, esle' you see below to print 'Player (1) or (2)' just for better gameplay.*/
    
    while (move != 0)
    {
        
        if (od_ev % 2 != 0) /* first player is always player (1) as 
			od_ev is initialized as 'od_ev = 1' and the increment of
			od_ev is done at the end of the while(move != 0), which 
			causes this statement to be true and false that causes the
			change in output shown in the screen. */
        {
            printf ("Player (1) ");
        }
        else
        {
            printf ("Player (2) ");
        }
        
        printf("enter the place value: ");
        scanf("%d", &pv);
        printf("\n\n");
        system ("cls"); /* this clears the screen after the user enters his/her 
						   first place value for the game, and does it every time 
						   after that aswell. */
		printf("\n\n");
        for (i=0; i<9; i++)
        {
        	if (check[i] == pv) /*  If in array check[i] there already
				exist a place value same as the one the user just entered 
				then this if statement becomes true. */
        	{
    	        printf ("\n\t\t*-------------------Invalide place value-------------------*\n\n\t\t\t *YOU ENTERED THE SAME PLACE VALUE AGAIN*\n\n");
	            pv_check = 99; /* '99' is used just for the if statement 
				below and not for any other reason. */
			}
		}
        
        if (pv_check == 99) /* if the user enters the same place value twice this statement
			becomes true and so the game ends due to 'break' used in it. */
        {
        	break;
		}
        else
        {
    	    check[pv_check] = pv; /* This else statement is entered if the above
				if statment becomes false. This array stores all the entered place
				values from the users until the place value is repeated that is
				entered by the user. */
	        pv_check += 1;	/* This increases the index of the array check[pv_check]
				every time the user enters a new place value. */
		}
        
        if ((pv >1 || pv == 1) && (pv < 9 || pv == 9)) /* This if statement is for storing
			the data ('X' as 11 and 'O' as 22) in different index of the array a[100][100]
			according to the entered value for the 'pv' by the user */
        {
            if (pv == 1)
            {
                if (od_ev % 2 != 0) /* This od_ev is also used here as it helps to 
					determine who entered the place value {if its Player (1) or (2)} 
					and helps to store the value ('11' or '22') in the array a[100][100]
					according. */
                {
                    a[0][0] = 11;
                }
                else
                {
                    a[0][0] = 22;
                }
            }
            
            else if (pv == 2)
            {
                if (od_ev % 2 != 0)
                {
                    a[0][1] = 11;
                }
                else
                {
                    a[0][1] = 22;
                }
            }
            
            else if (pv == 3)
            {
                if (od_ev % 2 != 0)
                {
                    a[0][2] = 11;
                }
                else
                {
                    a[0][2] = 22;
                }
            }
            
            else if (pv == 4)
            {
                if (od_ev % 2 != 0)
                {
                    a[1][0] = 11;
                }
                else
                {
                    a[1][0] = 22;
                }
            }
            
            else if (pv == 5)
            {
                if (od_ev % 2 != 0)
                {
                    a[1][1] = 11;
                }
                else
                {
                    a[1][1] = 22;
                }
            }
            
            else if (pv == 6)
            {
                if (od_ev % 2 != 0)
                {
                    a[1][2] = 11;
                }
                else
                {
                    a[1][2] = 22;
                }
            }
            
            else if (pv == 7)
            {
                if (od_ev % 2 != 0)
                {
                    a[2][0] = 11;
                }
                else
                {
                    a[2][0] = 22;
                }
            }
            
            else if (pv == 8)
            {
                if (od_ev % 2 != 0)
                {
                    a[2][1] = 11;
                }
                else
                {
                    a[2][1] = 22;
                }
            }
            
            else if (pv == 9)
            {
                if (od_ev % 2 != 0)
                {
                    a[2][2] = 11;
                }
                else
                {
                    a[2][2] = 22;
                }
            }
            od_ev += 1;
			/*
			This is were increment of od_ev is done.
			Its increment is essential for sequenci-
			al input from two users for a even game-
			play betwewn the two players.
			*/
        }// main if ((pv >= 1) && (pv <= 9)) closing
        
        else /* There are only nine possible places where the user can
        	put his charcter 'O' or 'X' which have thier repective place 
			values for the game that starts from 1 and ends on 9. So, if
			the user enters anything else than 1 to 9 the while loop breaks 
			as it fullfills the condition and enters this else statement. */
        {
            printf ("\n\t\t*-------------------Invalide place value-------------------*\n\n\t\t\t\t\t GAME OVER!");
            break;
        }
        
        for (r = 0; r < 3; r++)
        {
            printf("\t\t    |     ");
            for (c = 0; c < 3; c++)
            {
                if (a[r][c] == 11 || a[r][c] == 22) /* As the entered placed values were then
					changed into 11's and 22's counting them as X and O's. So, if the array
					contains '11' or '22' in a[r][c] {r' row i.e (0, 1, or 2) 'c' column i.e
					(0, 1, or 2)} then it fullfills the any two conditions below and prints
					'X' in some place and 'O' in some place. */					
                {
                    if (a[r][c] == 11) 
                    {
                        printf ("X  ");
                    }
                    else if (a[r][c] == 22)
                    {
                        printf ("O  ");
                    }
                }
                else
                {
                    printf ("-  ");
                }
            }
            printf("\t|");
            printf("\n");
        }// main for (r = 0; r < 3; r++) closing
        
        printf("\n\n\t\t\t    STEP %d", step);
        printf("\n\n   *---------------------------------------------------------*\n\n");
        printf("\t\t\tMOVES LEFT = %d\n\n", move-1);
        
        /* Wining conditions for 'O'
		This is evaluted by the if and elseif's statement below by checking the presence
		of '22' (Because thats what we for denoting 'O' in integer form) in row and columns
		of a[r][c] where r and c are of (0, 1, & 2). */
        {

			if (a[0][0] == 22 && a[0][1] == 22 && a[0][2] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
        		break;
			} 

			else if (a[1][0] == 22 && a[1][1] == 22 && a[1][2] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
				break;
			} 	

			else if (a[2][0] == 22 && a[2][1] == 22 && a[2][2] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
        		break;
			} 

			else if (a[0][0] == 22 && a[1][0] == 22 && a[2][0] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
				break;
			} 	

			else if (a[0][1] == 22 && a[1][1] == 22 && a[2][1] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
        		break;
			} 

			else if (a[0][2] == 22 && a[1][2] == 22 && a[2][2] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
				break;
			} 	

			else if (a[0][0] == 22 && a[1][1] == 22 && a[2][2] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
        		break;
			} 

			else if (a[0][2] == 22 && a[1][1] == 22 && a[2][0] == 22)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (2)\n\n");
				break;
			} 	
		}

        // Wining conditions for 'X'
        {

			if (a[0][0] == 11 && a[0][1] == 11 && a[0][2] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
        		break;
			} 

			else if (a[1][0] == 11 && a[1][1] == 11 && a[1][2] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
				break;
			} 	

			else if (a[2][0] == 11 && a[2][1] == 11 && a[2][2] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
        		break;
			} 

			else if (a[0][0] == 11 && a[1][0] == 11 && a[2][0] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
				break;
			} 	

			else if (a[0][1] == 11 && a[1][1] == 11 && a[2][1] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
        		break;
			} 

			else if (a[0][2] == 11 && a[1][2] == 11 && a[2][2] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
				break;
			} 	

			else if (a[0][0] == 11 && a[1][1] == 11 && a[2][2] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
        		break;
			} 

			else if (a[0][2] == 11 && a[1][1] == 11 && a[2][0] == 11)
        	{
        		printf ("\n\n  *------------------------------ VICTORY ------------------------------*\n\t\t\t\tPlayer (1)\n\n");
				break;
			} 	
		}
        
        step += 1;
        move -= 1; // This where the moves, & steps gets deducted.
        
        if (move == 0)
        {
        	system("cls");
            printf ("\n\n\t   *--------------------   DRAW!   --------------------*\n\n");
            printf ("\n\t   Do you want to play again (Enter '0' if 'yes' and '1' if 'no'): ");
            scanf ("%d", &pv_check);
            
            if (pv_check == 0)
            {
            	main();
			}
			system("cls");
        }
        
    }// while (move != 0) closing

}// void main() closing

void samp()
{
    int samp[100][100], i, j, ro, co, dummy=0;
    
    samp[0][0] = 1;
    samp[0][1] = 2;
    samp[0][2] = 3;
    samp[1][0] = 4;
    samp[1][1] = 5;
    samp[1][2] = 6;
    samp[2][0] = 7;
    samp[2][1] = 8;
    samp[2][2] = 9;
    
    printf ("\n\n\n\tPlayer 1: X\t\t\tPlayer 2: O\n\t\t    Group: Gaurishankar\n\n");
    printf ("\t\t'PLACE VALUES FOR THE GAME'\n\t\t    (Enter accordingly)\n\n");
    
    for (i = 0; i < 3; i++)
    {
        printf("\t\t      |  ");
        for (j = 0; j < 3; j++)
        {
            printf ("%d   ", samp[i][j]);   
        }
        printf("|");
        printf("\n");
    }
    
    printf("\n   *---------------------------------------------------------*\n\n");
    printf("\t\t      INITIAL GAME MODE\n\n");
    
    for (ro = 0; ro < 3; ro++)
    {
        printf("\t    |  ");
        for (co = 0; co < 3; co++)
        {
            dummy += 1;
            printf ("ENTER (%d)  ", dummy);   
        }
        printf("|");
        printf("\n");
    }
    
    printf("\n\t\t          BEGIN!!\n\t         (First move: Player 1 = X)\n\n");
    printf("\n   *---------------------------------------------------------*\n\n");
    
}// void samp closing