import os # OS function - dont really know how that works or what it really means
# For windows 'cls' helps clear the screen os.system is the root code.

def clear_screen():
    os.system('cls')

clear_screen()

name = input ('\n\nEnter name Player(1): ')
p1 = name
name = input ('\nEnter name Player(2): ')
p2 =  name

print ('''\n
\t\t|\t|\n           1    |   2   |    3\n\t\t|\t|
        --------|-------|--------
\t\t|\t|\n           4    |   5   |    6\n\t\t|\t|
        --------|-------|--------
\t\t|\t|\n           7    |   8   |    9\n\t\t|\t|\n
''')

print ('Look at Place Values before you enter a number!\n')
print ('\t\t Players\n\n     Player (1) - X\tPlayer (2) - O\n\n')

Alucross = [[7,7,7], [7,7,7], [7,7,7]] #The main box where people play the game.
count = 9 #Total possible number of moves before the game goes to draw.
pos = 0 #The position at which players would draw their respective marks.
ans = 7 #For players to enter Y/N if they wanted again or not.
# pla - player number
re = 0

def Game_Out(Alucross):
    print ('\n\n\t\t|\t|')

    if (Alucross[0][0] == 1):
        print ('           X',end='')
    elif (Alucross[0][0] == 0):
        print ('           O',end='')
    elif (Alucross[0][0] == 7):
        print ('            ',end='')
    
    print('    |   ',end='')
    if (Alucross[0][1] == 1):
        print ('X',end='')
    elif (Alucross[0][1] == 0):
        print ('O',end='')
    elif (Alucross[0][1] == 7):
        print (' ',end='')
    
    print('   |    ',end='')
    if (Alucross[0][2] == 1):
        print ('X',end='')
    elif (Alucross[0][2] == 0):
        print ('O',end='')
    elif (Alucross[0][2] == 7):
        print (' ',end='')    
    
    print ('\n\t\t|\t|')
    print ('        --------|-------|--------')
    print ('\t\t|\t|')

    if (Alucross[1][0] == 1):
        print ('           X',end='')
    elif (Alucross[1][0] == 0):
        print ('           O',end='')
    elif (Alucross[1][0] == 7):
        print ('            ',end='')
    
    print('    |   ',end='')
    if (Alucross[1][1] == 1):
        print ('X',end='')
    elif (Alucross[1][1] == 0):
        print ('O',end='')
    elif (Alucross[1][1] == 7):
        print (' ',end='')
    
    print('   |    ',end='')
    if (Alucross[1][2] == 1):
        print ('X',end='')
    elif (Alucross[1][2] == 0):
        print ('O',end='')
    elif (Alucross[1][2] == 7):
        print (' ',end='') 
    
    print ('\n\t\t|\t|')
    print ('        --------|-------|--------')


    print ('\t\t|\t|')
    
    if (Alucross[2][0] == 1):
        print ('           X',end='')
    elif (Alucross[2][0] == 0):
        print ('           O',end='')
    elif (Alucross[2][0] == 7):
        print ('            ',end='')
    
    print('    |   ',end='')
    if (Alucross[2][1] == 1):
        print ('X',end='')
    elif (Alucross[2][1] == 0):
        print ('O',end='')
    elif (Alucross[2][1] == 7):
        print (' ',end='')
    
    print('   |    ',end='')
    if (Alucross[2][2] == 1):
        print ('X',end='')
    elif (Alucross[2][2] == 0):
        print ('O',end='')
    elif (Alucross[2][2] == 7):
        print (' ',end='')    

    print('\n\t\t|\t|\n\n')

def Position_Func(Alucross, pla, count):
    
    if(count%2 != 0):
        pos = int(input('Player ('+str(pla)+') '+p1+' : '))
    elif(count%2 == 0):
        pos = int(input('Player ('+str(pla)+') '+p2+' : '))

    if (pla == 1):
        if (pos == 1):
            Alucross[0][0] = 1 # 1 = X for position
        elif (pos == 2):
            Alucross[0][1] = 1
        elif (pos == 3):
            Alucross[0][2] = 1
        elif (pos == 4):
            Alucross[1][0] = 1
        elif (pos == 5):
            Alucross[1][1] = 1
        elif (pos == 6):
            Alucross[1][2] = 1
        elif (pos == 7):
            Alucross[2][0] = 1
        elif (pos == 8):
            Alucross[2][1] = 1
        elif (pos == 9):
            Alucross[2][2] = 1
    
    elif (pla == 2):
        if (pos == 1):
            Alucross[0][0] = 0 # 0 = O for position
        elif (pos == 2):
            Alucross[0][1] = 0
        elif (pos == 3):
            Alucross[0][2] = 0
        elif (pos == 4):
            Alucross[1][0] = 0
        elif (pos == 5):
            Alucross[1][1] = 0
        elif (pos == 6):
            Alucross[1][2] = 0
        elif (pos == 7):
            Alucross[2][0] = 0
        elif (pos == 8):
            Alucross[2][1] = 0
        elif (pos == 9):
            Alucross[2][2] = 0

def Winning_Cond(Alucross):
    if ((Alucross[0][0] == 1 and Alucross[0][1] == 1 and Alucross[0][2] == 1) or (Alucross[0][0] == 0 and Alucross[0][1] == 0 and Alucross[0][2] == 0)):
        if (Alucross[0][0] == 1 and Alucross[0][1] == 1 and Alucross[0][2] == 1):
            clear_screen()
            Game_Out(Alucross)    
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    elif ((Alucross[1][0] == 1 and Alucross[1][1] == 1 and Alucross[1][2] == 1) or (Alucross[1][0] == 0 and Alucross[1][1] == 0 and Alucross[1][2] == 0)):
        if (Alucross[1][0] == 1 and Alucross[1][1] == 1 and Alucross[1][2] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    elif ((Alucross[2][0] == 1 and Alucross[2][1] == 1 and Alucross[2][2] == 1) or (Alucross[2][0] == 0 and Alucross[2][1] == 0 and Alucross[2][2] == 0)):
        if (Alucross[2][0] == 1 and Alucross[2][1] == 1 and Alucross[2][2] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    
    
    elif ((Alucross[0][0] == 1 and Alucross[1][0] == 1 and Alucross[2][0] == 1) or (Alucross[0][0] == 0 and Alucross[1][0] == 0 and Alucross[2][0] == 0)):
        if (Alucross[0][0] == 1 and Alucross[1][0] == 1 and Alucross[2][0] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    elif ((Alucross[0][1] == 1 and Alucross[1][1] == 1 and Alucross[2][1] == 1) or (Alucross[0][1] == 0 and Alucross[1][1] == 0 and Alucross[2][1] == 0)):
        if (Alucross[0][1] == 1 and Alucross[1][1] == 1 and Alucross[2][1] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    elif ((Alucross[0][2] == 1 and Alucross[1][2] == 1 and Alucross[2][2] == 1) or (Alucross[0][2] == 0 and Alucross[1][2] == 0 and Alucross[2][2] == 0)):
        if (Alucross[0][2] == 1 and Alucross[1][2] == 1 and Alucross[2][2] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    
    
    elif ((Alucross[0][0] == 1 and Alucross[1][1] == 1 and Alucross[2][2] == 1) or (Alucross[0][0] == 0 and Alucross[1][1] == 0 and Alucross[2][2] == 0)):
        if (Alucross[0][0] == 1 and Alucross[1][1] == 1 and Alucross[2][2] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')
    elif ((Alucross[0][2] == 1 and Alucross[1][1] == 1 and Alucross[2][0] == 1) or (Alucross[0][2] == 0 and Alucross[1][1] == 0 and Alucross[2][0] == 0)):
        if (Alucross[0][2] == 1 and Alucross[1][1] == 1 and Alucross[2][0] == 1):
            clear_screen()
            Game_Out(Alucross)
            exit('Player (1) - X - Vivtory!')
        else:
            clear_screen()
            Game_Out(Alucross)
            exit('Player (2) - O - Vivtory!')

while count!=0:
    
    if (count%2!=0):
        pla = 1
    elif (count%2==0):
        pla = 2
    
    Position_Func(Alucross, pla, count)
    Game_Out(Alucross)
    Winning_Cond(Alucross)

    count -= 1

    clear_screen()
    Winning_Cond(Alucross)
    Game_Out(Alucross)
    
    if (count == 0):
        print('The match ended in a draw.\n')
        ans = int(input('Do you want to play again (0 - if Yes/1 - if N0): '))
        if (ans == 0):

            clear_screen()

            name = input ('\n\nEnter name Player(1): ')
            p1 = name
            name = input ('\nEnter name Player(2): ')
            p2 =  name

            print ('''\n
\t\t|\t|\n           1    |   2   |    3\n\t\t|\t|
        --------|-------|--------
\t\t|\t|\n           4    |   5   |    6\n\t\t|\t|
        --------|-------|--------
\t\t|\t|\n           7    |   8   |    9\n\t\t|\t|\n
            ''')

            print ('Look at Place Values before you enter a number!\n')
            print ('\t\t Players\n\n     Player (1) - X\tPlayer (2) - O\n\n')
            
            Alucross = [[7,7,7], [7,7,7], [7,7,7]]
            count = 9
            
        else:
            exit()