#include <stdio.h>
#include <conio.h>
#include <windows.h>

int broad[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

void display_board()
{
    system("cls");
    printf("\t     ~~~~~|Tic Tac Toe|~~~~~\n");
    printf("\t\t     |     |  \n");
    printf("\t\t %c   |  %c  |  %c\n", broad[0], broad[1], broad[2]);
    printf("\t\t-----|-----|-----\n");
    printf("\t\t     |     |  \n");
    printf("\t\t %c   |  %c  |  %c\n", broad[3], broad[4], broad[5]);
    printf("\t\t-----|-----|-----\n");

    printf("\t\t     |     |  \n");
    printf("\t\t %c   |  %c  |  %c\n", broad[6], broad[7], broad[8]);
}

int result()
{
    if (broad[0] == broad[1] && broad[1] == broad[2])
    {
        return 1;
    }
    else if (broad[3] == broad[4] && broad[4] == broad[5])
    {
        return 1;
    }
    else if (broad[6] == broad[7] && broad[7] == broad[8])
    {
        return 1;
    }
    else if (broad[0] == broad[3] && broad[3] == broad[6])
    {
        return 1;
    }
    else if (broad[1] == broad[4] && broad[4] == broad[7])
    {
        return 1;
    }
    else if (broad[2] == broad[5] && broad[5] == broad[8])
    {
        return 1;
    }
    else if (broad[0] == broad[4] && broad[4] == broad[8])
    {
        return 1;
    }
    else if (broad[2] == broad[4] && broad[4] == broad[6])
    {
        return 1;
    }
    else if (broad[0] != '1' && broad[1] != '2' && broad[2] != '3' && broad[3] != '4' && broad[4] != '5' && broad[5] != '6' && broad[6] != '7' && broad[7] != '8' && broad[8] != '9')
    {
        return 0;
    }
    else
    {
        return -1;
    }
}

int main()
{
    int player = 1, i, choice;
    char mark;
    do
    {
        display_board();
        player = (player % 2 == 1) ? 1 : 2;
        printf("Player %d turn = Enter your choice.\n", player);
        scanf("%d", &choice);
        if (player == 1)
        {
            mark = 'X';
        }
        else if(player == 2)
        {
            mark = 'O';
        }
        if (choice == 1 && broad[0] == '1')
        {
            broad[0] = mark;
        }
        else if (choice == 2 && broad[1] == '2')
        {
            broad[1] = mark;
        }
        else if (choice == 3 && broad[2] == '3')
        {
            broad[2] = mark;
        }
        else if (choice == 4 && broad[3] == '4')
        {
            broad[3] = mark;
        }
        else if (choice == 5 && broad[4] == '5')
        {
            broad[4] = mark;
        }
        else if (choice == 6 && broad[5] == '6')
        {
            broad[5] = mark;
        }
        else if (choice == 7 && broad[6] == '7')
        {
            broad[6] = mark;
        }
        else if (choice == 8 && broad[7] == '8')
        {
            broad[7] = mark;
        }
        else if (choice == 9 && broad[8] == '9')
        {
            broad[8] = mark;
        }
        else
        {
            printf("Invalid choice.\n");
            player--;
            getch();
        }
        
        i = result();
        player++;
    }while(i == -1);
    player--;
    display_board();
    if (i == 1)
    {
        printf("Player %d is winner.\n", player);
    }
    else if (i == 0)
    {
        printf("Match drawn.\n");
    }

    return 0;
}