#include <iostream>

#include <conio.h>

#include <Windows.h>



using namespace std;



void ClearDrawStats(unsigned char X[][200])

{

    // Bnfady el shasha w nmsa7 el qadeem

    for (int r = 0; r < 40; r++)

        for (int c = 0; c < 200; c++)

            X[r][c] = ' ';



    // Bnrsem el 7dod (Borders) fo2 w ta7t

    for (int c = 0; c < 200; c++)

    {

        X[0][c] = '*';

        X[39][c] = '*';

    }

    // Bnrsem el 7dod (Borders) yemeen w shemal

    for (int r = 0; r < 40; r++)

    {

        X[r][0] = '*';

        X[r][199] = '*';

    }



    // Mansaat w ardya mo3ayana (Platforms)

    for (int i = 150; i <= 183;i++)

    {

        X[25][i] = '=';

    }
    for (int i = 1; i <= 135; i++)

    {

        X[25][i] = '=';

    }
 
    for (int i = 26; i <= 199; i++)

    {

        X[12][i] = '=';

    }

}



void DrawRock(unsigned char X[][200], int rRock, int cRock)

{

    // === Rasm 3 Mostateelat Ma2foleen 3la Shakl Haram ===



    // 1. Saqf el Mostateel el fo2 

    for (int i = 5; i <= 10; i++) X[rRock][cRock + i] = '_';



    // 2. El satr el tany

    for (int i = 1; i <= 3; i++) X[rRock + 1][cRock + i] = '_';

    X[rRock + 1][cRock + 4] = '[';

    for (int i = 5; i <= 10; i++) X[rRock + 1][cRock + i] = '_';

    X[rRock + 1][cRock + 11] = ']';

    for (int i = 12; i <= 14; i++) X[rRock + 1][cRock + i] = '_';



    // 3. El satr el talet 

    X[rRock + 2][cRock] = '[';

    for (int i = 1; i <= 6; i++) X[rRock + 2][cRock + i] = '_';

    X[rRock + 2][cRock + 7] = ']';



    X[rRock + 2][cRock + 8] = '[';

    for (int i = 9; i <= 14; i++) X[rRock + 2][cRock + i] = '_';

    X[rRock + 2][cRock + 15] = ']';

}



void CoutFromXToScrn(unsigned char X[][200], int rscreen, int rscreen2, int cscreen, int cscreen2)

{

    // bn-clear el console w netba3 el goz2 elly el shasha shyfaah bs

    system("cls");

    for (int r = rscreen; r < rscreen2; r++)

    {

        for (int c = cscreen; c < cscreen2; c++)

            cout << X[r][c];

        cout << '\n';

    }

}



void DrawHero(int rHero, int cHero, unsigned char X[][200], int direction)

{

    // el ras

    X[rHero][cHero + 2] = '^';

    X[rHero][cHero + 3] = '_';

    X[rHero][cHero + 4] = '_';

    X[rHero][cHero + 5] = '_';

    X[rHero][cHero + 6] = '_';

    X[rHero][cHero + 7] = '^';



    // el wesh

    X[rHero + 1][cHero + 1] = '/';

    X[rHero + 1][cHero + 2] = ' ';

    X[rHero + 1][cHero + 3] = 'O';

    X[rHero + 1][cHero + 4] = ' ';

    X[rHero + 1][cHero + 5] = '_';

    X[rHero + 1][cHero + 6] = ' ';

    X[rHero + 1][cHero + 7] = 'O';

    X[rHero + 1][cHero + 8] = ' ';

    X[rHero + 1][cHero + 9] = '\\';



    // el raqaba

    X[rHero + 2][cHero + 4] = '|';

    X[rHero + 2][cHero + 5] = '|';



    // el ketaf wel 3adallat

    X[rHero + 3][cHero] = '/';

    X[rHero + 3][cHero + 1] = '=';

    X[rHero + 3][cHero + 2] = '=';

    X[rHero + 3][cHero + 3] = '[';

    X[rHero + 3][cHero + 4] = '_';

    X[rHero + 3][cHero + 5] = 'O';

    X[rHero + 3][cHero + 6] = '_';

    X[rHero + 3][cHero + 7] = ']';

    X[rHero + 3][cHero + 8] = '=';

    X[rHero + 3][cHero + 9] = '=';

    X[rHero + 3][cHero + 10] = '\\';



    // el sadr

    X[rHero + 4][cHero + 2] = '|';

    X[rHero + 4][cHero + 3] = '_';

    X[rHero + 4][cHero + 4] = '_';

    X[rHero + 4][cHero + 5] = '_';

    X[rHero + 4][cHero + 6] = '_';

    X[rHero + 4][cHero + 7] = '_';

    X[rHero + 4][cHero + 8] = '|';



    // el batn

    X[rHero + 5][cHero + 3] = '|';

    X[rHero + 5][cHero + 4] = '|';

    X[rHero + 5][cHero + 6] = '|';

    X[rHero + 5][cHero + 7] = '|';



    // el hezam

    X[rHero + 6][cHero + 2] = '[';

    X[rHero + 6][cHero + 3] = '=';

    X[rHero + 6][cHero + 4] = '=';

    X[rHero + 6][cHero + 5] = '=';

    X[rHero + 6][cHero + 6] = '=';

    X[rHero + 6][cHero + 7] = '=';

    X[rHero + 6][cHero + 8] = ']';



    // el regleen

    X[rHero + 7][cHero + 2] = '/';

    X[rHero + 7][cHero + 3] = '|';

    X[rHero + 7][cHero + 4] = ' ';

    X[rHero + 7][cHero + 6] = ' ';

    X[rHero + 7][cHero + 7] = '|';

    X[rHero + 7][cHero + 8] = '\\';



    X[rHero + 8][cHero + 1] = '/';

    X[rHero + 8][cHero + 2] = ' ';

    X[rHero + 8][cHero + 3] = '|';

    X[rHero + 8][cHero + 4] = ' ';

    X[rHero + 8][cHero + 6] = ' ';

    X[rHero + 8][cHero + 7] = '|';

    X[rHero + 8][cHero + 8] = ' ';

    X[rHero + 8][cHero + 9] = '\\';



    // el selah yemeen aw shemal

    if (direction == 1)

    {

        X[rHero + 3][cHero + 11] = '=';

        X[rHero + 3][cHero + 12] = '=';

        X[rHero + 3][cHero + 13] = '=';

        X[rHero + 3][cHero + 14] = '=';

        X[rHero + 3][cHero + 15] = '>';



        X[rHero + 2][cHero + 12] = '_';

        X[rHero + 2][cHero + 13] = '_';



        X[rHero + 4][cHero + 12] = '|';

    }

    else

    {

        X[rHero + 3][cHero - 5] = '<';

        X[rHero + 3][cHero - 4] = '=';

        X[rHero + 3][cHero - 3] = '=';

        X[rHero + 3][cHero - 2] = '=';

        X[rHero + 3][cHero - 1] = '=';



        X[rHero + 2][cHero - 4] = '_';

        X[rHero + 2][cHero - 3] = '_';



        X[rHero + 4][cHero - 3] = '|';

    }

}



void DrawEnemy1(int rE1, int cE1, unsigned char X[][200], int direction)

{

    // --- El Ras ---

    for (int i = 1; i <= 5; i++) X[rE1][cE1 + i] = '_';



    // --- El Wesh ---

    X[rE1 + 1][cE1] = '|';

    X[rE1 + 1][cE1 + 1] = ' ';

    X[rE1 + 1][cE1 + 2] = 'o';

    X[rE1 + 1][cE1 + 3] = ' ';

    X[rE1 + 1][cE1 + 4] = 'o';

    X[rE1 + 1][cE1 + 5] = ' ';

    X[rE1 + 1][cE1 + 6] = '|';



    // --- El Mask ---

    X[rE1 + 2][cE1] = '|';

    X[rE1 + 2][cE1 + 1] = '_';

    X[rE1 + 2][cE1 + 2] = '|';

    X[rE1 + 2][cE1 + 3] = '_';

    X[rE1 + 2][cE1 + 4] = '|';

    X[rE1 + 2][cE1 + 5] = '_';

    X[rE1 + 2][cE1 + 6] = '|';



    // --- Upper Chest ---

    X[rE1 + 3][cE1 - 1] = '/';

    X[rE1 + 3][cE1] = '|';

    for (int i = 1; i <= 5; i++) X[rE1 + 3][cE1 + i] = '=';

    X[rE1 + 3][cE1 + 6] = '|';

    X[rE1 + 3][cE1 + 7] = '\\';



    // --- Lower Chest ---

    X[rE1 + 4][cE1 - 1] = '/';

    X[rE1 + 4][cE1] = '|';

    for (int i = 1; i <= 5; i++) X[rE1 + 4][cE1 + i] = '_';

    X[rE1 + 4][cE1 + 6] = '|';

    X[rE1 + 4][cE1 + 7] = '\\';



    // --- Abdomen ---

    X[rE1 + 5][cE1] = '\\';

    X[rE1 + 5][cE1 + 1] = '|';

    X[rE1 + 5][cE1 + 2] = '|';

    X[rE1 + 5][cE1 + 3] = ' ';

    X[rE1 + 5][cE1 + 4] = '|';

    X[rE1 + 5][cE1 + 5] = '|';

    X[rE1 + 5][cE1 + 6] = '/';



    // --- Waist and Thighs ---

    for (int r = 6; r <= 7; r++) {

        X[rE1 + r][cE1 + 1] = '|';

        X[rE1 + r][cE1 + 2] = '|';

        X[rE1 + r][cE1 + 3] = ' ';

        X[rE1 + r][cE1 + 4] = '|';

        X[rE1 + r][cE1 + 5] = '|';

    }



    // --- Boots ---

    X[rE1 + 8][cE1] = '[';

    X[rE1 + 8][cE1 + 1] = '_';

    X[rE1 + 8][cE1 + 2] = ']';

    X[rE1 + 8][cE1 + 3] = ' ';

    X[rE1 + 8][cE1 + 4] = '[';

    X[rE1 + 8][cE1 + 5] = '_';

    X[rE1 + 8][cE1 + 6] = ']';



    // --- Weapon ---

    if (direction == 1)

    {

        X[rE1 + 3][cE1 + 7] = '=';
        X[rE1 + 3][cE1 + 8] = '=';
        X[rE1 + 3][cE1 + 9] = '=';
        X[rE1 + 3][cE1 + 10] = '=';
        X[rE1 + 3][cE1 + 11] = '>';

    }

    else

    {
        X[rE1 + 3][cE1 - 5] = '<';
        X[rE1 + 3][cE1 - 4] = '=';
        X[rE1 + 3][cE1 - 3] = '=';
        X[rE1 + 3][cE1 - 2] = '=';
        X[rE1 + 3][cE1 - 1] = '=';

    }

}
void DrawEnemy2(int rE2, int cE2, unsigned char X[][200], int direction)
{
    // --- El Khoza ---
    X[rE2][cE2 + 1] = '/';
    X[rE2][cE2 + 2] = 'X';
    X[rE2][cE2 + 3] = 'X';
    X[rE2][cE2 + 4] = 'X';
    X[rE2][cE2 + 5] = 'X';
    X[rE2][cE2 + 6] = 'X';
    X[rE2][cE2 + 7] = '\\';

    // --- El Wesh ---
    X[rE2 + 1][cE2] = '|';
    X[rE2 + 1][cE2 + 1] = 'X';
    X[rE2 + 1][cE2 + 2] = ' ';
    X[rE2 + 1][cE2 + 3] = 'x';
    X[rE2 + 1][cE2 + 4] = ' ';
    X[rE2 + 1][cE2 + 5] = 'x';
    X[rE2 + 1][cE2 + 6] = ' ';
    X[rE2 + 1][cE2 + 7] = 'X';
    X[rE2 + 1][cE2 + 8] = '|';

    // --- El Mask ---
    X[rE2 + 2][cE2] = '|';
    X[rE2 + 2][cE2 + 1] = 'X';
    X[rE2 + 2][cE2 + 2] = ' ';
    X[rE2 + 2][cE2 + 3] = '_';
    X[rE2 + 2][cE2 + 4] = '_';
    X[rE2 + 2][cE2 + 5] = '_';
    X[rE2 + 2][cE2 + 6] = ' ';
    X[rE2 + 2][cE2 + 7] = 'X';
    X[rE2 + 2][cE2 + 8] = '|';

    // --- Ta7t el Khoza ---
    X[rE2 + 3][cE2 + 1] = '\\';
    X[rE2 + 3][cE2 + 2] = 'X';
    X[rE2 + 3][cE2 + 3] = 'X';
    X[rE2 + 3][cE2 + 4] = 'X';
    X[rE2 + 3][cE2 + 5] = 'X';
    X[rE2 + 3][cE2 + 6] = 'X';
    X[rE2 + 3][cE2 + 7] = '/';

    X[rE2 + 4][cE2 + 1] = '|';
    X[rE2 + 4][cE2 + 2] = '_';
    X[rE2 + 4][cE2 + 3] = '_';
    X[rE2 + 4][cE2 + 4] = '_';
    X[rE2 + 4][cE2 + 5] = '_';
    X[rE2 + 4][cE2 + 6] = '_';
    X[rE2 + 4][cE2 + 7] = '|';

    // --- El Ketaf ---
    X[rE2 + 5][cE2] = '/';
    X[rE2 + 5][cE2 + 1] = '|';
    X[rE2 + 5][cE2 + 2] = '=';
    X[rE2 + 5][cE2 + 3] = '=';
    X[rE2 + 5][cE2 + 4] = '=';
    X[rE2 + 5][cE2 + 5] = '=';
    X[rE2 + 5][cE2 + 6] = '=';
    X[rE2 + 5][cE2 + 7] = '|';
    X[rE2 + 5][cE2 + 8] = '\\';

    // --- El Sadr ---
    X[rE2 + 6][cE2 + 1] = '|';
    X[rE2 + 6][cE2 + 2] = '#';
    X[rE2 + 6][cE2 + 3] = '#';
    X[rE2 + 6][cE2 + 4] = '#';
    X[rE2 + 6][cE2 + 5] = '#';
    X[rE2 + 6][cE2 + 6] = '#';
    X[rE2 + 6][cE2 + 7] = '|';

    // --- El Batn ---
    X[rE2 + 7][cE2 + 1] = '|';
    X[rE2 + 7][cE2 + 2] = '_';
    X[rE2 + 7][cE2 + 3] = '_';
    X[rE2 + 7][cE2 + 4] = '_';
    X[rE2 + 7][cE2 + 5] = '_';
    X[rE2 + 7][cE2 + 6] = '_';
    X[rE2 + 7][cE2 + 7] = '|';

    // --- El Regleen ---
    X[rE2 + 8][cE2 + 1] = '/';
    X[rE2 + 8][cE2 + 2] = '/';
    X[rE2 + 8][cE2 + 5] = '\\';
    X[rE2 + 8][cE2 + 6] = '\\';

    X[rE2 + 9][cE2] = '/';
    X[rE2 + 9][cE2 + 1] = '/';
    X[rE2 + 9][cE2 + 6] = '\\';
    X[rE2 + 9][cE2 + 7] = '\\';

    // شمال
    X[rE2 + 6][cE2 - 3] = '(';
    X[rE2 + 6][cE2 - 2] = 'O';
    X[rE2 + 6][cE2 - 1] = ')';
    X[rE2 + 7][cE2 - 3] = '(';
    X[rE2 + 7][cE2 - 2] = 'O';
    X[rE2 + 7][cE2 - 1] = ')';

    X[rE2 + 6][cE2 - 8] = '~';
    X[rE2 + 6][cE2 - 7] = '~';
    X[rE2 + 6][cE2 - 6] = '~';
    X[rE2 + 6][cE2 - 5] = '~';
    X[rE2 + 6][cE2 - 4] = '~';
    X[rE2 + 7][cE2 - 8] = '~';
    X[rE2 + 7][cE2 - 7] = '~';
    X[rE2 + 7][cE2 - 6] = '~';
    X[rE2 + 7][cE2 - 5] = '~';
    X[rE2 + 7][cE2 - 4] = '~';

}

void CheckEnemy2Hit(int rH, int cH, int rE2, int cE2,
    int& deathCount, int& gameOverFlag,
    int& rHero, int& cHero,
    int& rscreen, int& rscreen2,
    int& cscreen, int& cscreen2)
{
    bool isHit = false;

    // 1. Collision with body
    if (abs(rH - rE2) <= 9 && abs(cH - cE2) <= 8)
        isHit = true;

    // 2. Collision with laser (yemeen)
    if ((rH <= rE2 + 6 && rH + 9 >= rE2 + 6) ||
        (rH <= rE2 + 7 && rH + 9 >= rE2 + 7))
    {
        if (cH + 10 >= cE2 + 11 && cH <= cE2 + 15)
            isHit = true;
    }

    if (isHit)
    {
        deathCount++;
        if (deathCount >= 2)
            gameOverFlag = 1;
        else
        {
            rHero = 30;
            cHero = 10;
            cscreen = 0;
            cscreen2 = 120;
        }
    }
}
void DrawEnemy3(int rE3, int cE3, unsigned char X[][200])
{
    // --- El Ras ---
    X[rE3][cE3 + 1] = '_';
    X[rE3][cE3 + 2] = '_';
    X[rE3 + 1][cE3] = '/';
    X[rE3 + 1][cE3 + 1] = ' ';
    X[rE3 + 1][cE3 + 2] = ' ';
    X[rE3 + 1][cE3 + 3] = '\\';

    // --- El Wesh ---
    X[rE3 + 2][cE3] = '|';
    X[rE3 + 2][cE3 + 1] = 'o';
    X[rE3 + 2][cE3 + 2] = 'o';
    X[rE3 + 2][cE3 + 3] = '|';

    // --- El Raqaba ---
    X[rE3 + 3][cE3] = '|';
    X[rE3 + 3][cE3 + 1] = '_';
    X[rE3 + 3][cE3 + 2] = '_';
    X[rE3 + 3][cE3 + 3] = '|';

    // --- El Ketaf ---
    X[rE3 + 4][cE3] = '/';
    X[rE3 + 4][cE3 + 1] = '|';
    X[rE3 + 4][cE3 + 2] = '#';
    X[rE3 + 4][cE3 + 3] = '|';
    X[rE3 + 4][cE3 + 4] = '\\';

    // --- El Sadr ---
    X[rE3 + 5][cE3 + 1] = '|';
    X[rE3 + 5][cE3 + 2] = '#';
    X[rE3 + 5][cE3 + 3] = '|';

    // --- El Batn ---
    X[rE3 + 6][cE3 + 1] = '|';
    X[rE3 + 6][cE3 + 2] = '_';
    X[rE3 + 6][cE3 + 3] = '|';

    // --- El Regleen ---
    X[rE3 + 7][cE3 + 1] = '|';
    X[rE3 + 7][cE3 + 3] = '|';

    // --- El Boot ---
    X[rE3 + 8][cE3] = '[';
    X[rE3 + 8][cE3 + 1] = '_';
    X[rE3 + 8][cE3 + 2] = ']';
    X[rE3 + 8][cE3 + 3] = '[';
    X[rE3 + 8][cE3 + 4] = '_';
    X[rE3 + 8][cE3 + 5] = ']';

    // --- El Mosadas (المسدس) ---
     // el maqbad (المقبض)
    X[rE3 + 5][cE3 + 4] = '[';
    X[rE3 + 5][cE3 + 5] = '_';
    X[rE3 + 5][cE3 + 6] = ']';
    X[rE3 + 6][cE3 + 5] = '|';

    // el masoura (الماسورة)
    X[rE3 + 4][cE3 + 5] = '-';
    X[rE3 + 4][cE3 + 6] = '-';
    X[rE3 + 4][cE3 + 7] = '>';
   
    
}

void CheckEnemy3Hit(int rH, int cH, int rE3, int cE3,
    int& deathCount, int& gameOverFlag,
    int& rHero, int& cHero,
    int& rscreen, int& rscreen2,
    int& cscreen, int& cscreen2)
{
    bool isHit = false;

    // 1. Collision with body
    if (abs(rH - rE3) <= 8 && abs(cH - cE3) <= 5)
        isHit = true;

    // 2. Collision with gun barrel
    if ((rE3 + 4) >= rH && (rE3 + 4) <= (rH + 8))
    {
        if (cH <= (cE3 + 7) && (cH + 9) >= (cE3 + 5))
            isHit = true;
       
    }

    if (isHit)
    {
        deathCount++;
        if (deathCount >= 2)
            gameOverFlag = 1;
        else
        {
            rHero = 30;
            cHero = 10;
            cscreen = 0;
            cscreen2 = 120;
        }
    }
}
void MoveEnemy1(int& rE1, int& cE1, int& dirE1)

{

    // Ta7rek el Enemy yemeen aw shemal

    if (dirE1 == 1)

        cE1++;

    else

        cE1--;



    if (cE1 >= 185) dirE1 = -1;

    if (cE1 <= 40)  dirE1 = 1;

}



void CheckEnemy1Hit(int rH, int cH, int rE1, int cE1, int dirE1,

    int& deathCount, int& gameOverFlag,

    int& rHero, int& cHero,

    int& rscreen, int& rscreen2,

    int& cscreen, int& cscreen2)

{

    bool isHit = false;



    // 1. Collision with Enemy body

    if (abs(rH - rE1) <= 8 && abs(cH - cE1) <= 8)

    {

        isHit = true;

    }



    // 2. Collision with Enemy Weapon

    if ((rE1 + 3) >= rH && (rE1 + 3) <= (rH + 8))

    {

        if (dirE1 == 1)

        {

            if (cH <= (cE1 + 10) && (cH + 9) >= (cE1 + 8))

                isHit = true;

        }

        else

        {

            if (cH <= (cE1 - 2) && (cH + 9) >= (cE1 - 4))

                isHit = true;

        }

    }



    // law lamas el 3adow, Hero bymoot

    if (isHit)

    {

        deathCount++;

        if (deathCount >= 2)

            gameOverFlag = 1;

        else

        {

            // Bnrga3o makan el Spawn

            rHero = 30;

            cHero = 10;

            // Bn-reset el Camera

            cscreen = 0;

            cscreen2 = 120;

        }

    }

}



void Drawladder(unsigned char X[][200])

{

    // Rasm el selm

    int c = 183;

    for (int r = 38; r > 23; r--)

    {

        X[r][c] = 186;

        X[r][c + 15] = 186;

        if (r % 2 == 0)

        {

            X[r][c + 1] = '~';

            X[r][c + 2] = '~';

            X[r][c + 3] = '~';

            X[r][c + 4] = '~';

            X[r][c + 5] = '~';

            X[r][c + 6] = '~';

            X[r][c + 7] = '~';

            X[r][c + 8] = '~';

            X[r][c + 9] = '~';

            X[r][c + 10] = '~';

            X[r][c + 11] = '~';

            X[r][c + 12] = '~';

            X[r][c + 13] = '~';

            X[r][c + 14] = '~';

        }

    }

}



void CheckDeath(int& rHero, int& cHero, unsigned char X[][200], int& rscreen, int& rscreen2, int& cscreen, int& cscreen2, int& deathCount, int& gameOverFlag)

{

    // b-ncheck lw el hero das 3la (W) 

    int deathFlag = 0;



    for (int r = 0; r <= 5; r++)

    {

        for (int c = 0; c <= 4; c++)

        {

            if (X[rHero + r][cHero + c] == 'W')

            {

                deathFlag = 1;

            }

        }

    }



    if (deathFlag == 1)

    {

        deathCount++;



        if (deathCount >= 2)

        {

            gameOverFlag = 1;

        }

        else

        {

            rHero = 30;

            cHero = 10;

            cscreen = 0;

            cscreen2 = 120;

        }

    }

}



void MoveHero(unsigned char X[][200], int& rHero, int& cHero, char Let, int& jumpct,

    int& rscreen, int& rscreen2, int& cscreen, int& cscreen2,

    int& direction)

{

    int viewDistance = 50;



    // === Collision Check (Mane3 el E5teraq) ===

    bool canMoveRight = true;

    bool canMoveLeft = true;



    // Bn-check el masafa gnb el Hero yemeen w shemal (mn awel el sedr l7d el regleen r=4 to 8)

    for (int r = 4; r <= 8; r++)

    {

        char rightCell = X[rHero + r][cHero + 10];

        // lw l2ena 7rooof el sa5ra yemeen, nemna3 el 7araka yemeen

        if (rightCell == '[' || rightCell == ']' || rightCell == '_') canMoveRight = false;



        char leftCell = X[rHero + r][cHero - 1];

        // lw l2ena 7rooof el sa5ra shemal, nemna3 el 7araka shemal

        if (leftCell == '[' || leftCell == ']' || leftCell == '_') canMoveLeft = false;

    }



    if (Let == 'a' && cHero > 6 && canMoveLeft)

    {

        cHero--;

        direction = -1;



        // Scrolling left

        if (cHero < cscreen + viewDistance && cscreen > 0)

        {

            cscreen--;

            cscreen2--;

        }

    }

    else if (Let == 'd' && cHero < 199 - 16 && canMoveRight)

    {

        cHero++;

        direction = 1;



        // Scrolling right

        if (cHero + 12 > cscreen2 - viewDistance && cscreen2 < 200)

        {

            cscreen++;

            cscreen2++;

        }

    }

    else if (Let == 'w' && rHero > 0 && jumpct < 2)

    {

        // Jump without direction

        rHero -= 3;

        jumpct++;

    }

    else if (Let == 's' && rHero < 39 - 9 && X[rHero + 9][cHero + 10] != '=' && X[rHero + 9][cHero + 10] != '*')

    {

        // Move down

        rHero++;

    }

    else if (Let == 'e' && rHero > 0 && jumpct < 2)

    {

        // Jump Right

        rHero -= 4;

        cHero += 8;

        direction = 1;

        jumpct++;



        // Scroll map right during jump

        if (cHero + 12 > cscreen2 - viewDistance && cscreen2 < 200)

        {

            cscreen += 5;

            cscreen2 += 5;

            if (cscreen2 > 200) {

                cscreen2 = 200;

                cscreen = 80;

            }

        }

    }

    else if (Let == 'q' && rHero > 0 && jumpct < 2)

    {

        // Jump Left

        rHero -= 4;

        cHero -= 8;

        direction = -1;

        jumpct++;



        // Scroll map left during jump
        if (cHero < cscreen + viewDistance && cscreen > 0)
        {
            cscreen -= 5;
            cscreen2 -= 5;
            if (cscreen < 0)
            {
                cscreen = 0;
                cscreen2 = 120;

            }

        }

    }

}
void Gravity(unsigned char X[][200], int& rHero, int cHero, int& jumpct,int& rscreen, int& rscreen2,int& cscreen, int& cscreen2)
{
    bool isOnGround = false;
    // Bn-check el masafa kolaha mn awel rgl el Hero el shemal l 7ad rglo el yemeen (9 7roof)
    for (int i = 1; i <= 9; i++)
    {
        unsigned char floorChar = X[rHero + 9][cHero + i];
        if (floorChar == 205 || floorChar == '~'|| floorChar == '*' || floorChar == '=' ||floorChar == '/' || floorChar == '\\' || floorChar == '_' || floorChar == '[' || floorChar == ']')
        {
            isOnGround = true;
            break;

        }
    }
    if (isOnGround == false)
    {
        rHero++;

    }
    else
    {
        jumpct = 0;
    }

}
void drawelevator(unsigned char X[][200], int relevator, int celevator, int& ctfire)
{
    // === 3adelt el arqam hena 3ashan el asanseer yb2a akbar ===
    int elvWidth = 24;  // kabarna el 3ard l 24
    int elvHeight = 10; // kabarna el tool l 10 3ashan ystwe3b el hero merta7

    // rasm el asanseer b 7agm akbar
    X[relevator][celevator] = '/';
    X[relevator][celevator + elvWidth] = '\\';
    X[relevator + elvHeight][celevator] = '\\';
    X[relevator + elvHeight][celevator + elvWidth] = '/';

    for (int i = celevator + 1; i < celevator + elvWidth; i++)
    {
        X[relevator][i] = '-';
        X[relevator + elvHeight][i] = '-';

    }
    for (int i = relevator + 1; i < relevator + elvHeight; i++)
    {

        X[i][celevator] = '|';
        X[i][celevator + elvWidth] = '|';



    }

}
void moveelevator(int& r, int& dir)
{
    // ta7reek el asanseer fo2 w ta7t
    if (dir == 1)
    {

        r--;
    }

    else if (dir == -1)
    {
        r++;
    }

    if (r <= 1)
    {
        dir = -1;
    }

    else if (r >= 14)
    {
        dir = 1;
    }    
}
void enter(int re, int ce, int& rh, int& ch, int& rscreen, int& rscreen2, int& cscreen, int& cscreen2)
{
    // === Nfs 2b3ad el asanseer el gdeda 3ashan collision t-tzbt ===
    int elvWidth = 24;
    int elvHeight = 10;

    // rkoob el asanseer (Hero bydfal 3la ard el asanseer)
    if (re + elvHeight >= rh && ch > ce && ch < ce + elvWidth)
    {

        rh = re + 1; // bn-zbt rgl el hero 3la ard el asanseer 3ashan myo2a3sh

    }

}
int main()
{

    // Matrix el shasha w a7das el mkan
    unsigned char X[40][200];
    int rHero = 30;
    int cHero = 10;
    int jumpct = 0;
    int direction = 1;
    int relevator = 14, celevator = 1;
    int dir = -1;
    int ctfire = 0;
    int deathCount = 0;
    int gameOverFlag = 0;

    // a7daas shashet el ro2ya 
    int rscreen = 0;
    int rscreen2 = 40;
    int cscreen = 0;
    int cscreen2 = 120;

    // a7daas el 3adw
    int rEnemy1 = 30, cEnemy1 = 60, dirEnemy1 = 1;

    // Ma3 el mota8ayirat fo2:
    int rEnemy2 = 2, cEnemy2 = 185;

    // Ma3 el mota8ayirat fo2:
    int rEnemy3 = 16, cEnemy3 = 30;

    // amaken el Sa5ra (Wa7da bs zy ma talabt)
    int rRock = 36, cRock = 30;
    for (;;)
    {

        // Loop bysh8al tool mal mkan faady mn 8er input
        for (; !_kbhit();)
        {
            ClearDrawStats(X);
            // B-nady 3la rasm el sa5ra
            DrawRock(X, rRock, cRock);
            drawelevator(X, relevator, celevator, ctfire);
            Drawladder(X);

            MoveEnemy1(rEnemy1, cEnemy1, dirEnemy1);
            DrawEnemy1(rEnemy1, cEnemy1, X, dirEnemy1);
            CheckEnemy1Hit(rHero, cHero, rEnemy1, cEnemy1, dirEnemy1, deathCount, gameOverFlag, rHero, cHero, rscreen, rscreen2, cscreen, cscreen2);
            
            DrawEnemy2(rEnemy2, cEnemy2, X, 1);
            CheckEnemy2Hit(rHero, cHero, rEnemy2, cEnemy2, deathCount, gameOverFlag, rHero, cHero,rscreen, rscreen2, cscreen, cscreen2);
            
            DrawEnemy3(rEnemy3, cEnemy3, X);
            CheckEnemy3Hit(rHero, cHero, rEnemy3, cEnemy3,deathCount, gameOverFlag,rHero, cHero, rscreen, rscreen2, cscreen, cscreen2);

            CheckDeath(rHero, cHero, X, rscreen, rscreen2, cscreen, cscreen2,deathCount, gameOverFlag);
            DrawHero(rHero, cHero, X, direction);
            Gravity(X, rHero, cHero, jumpct,rscreen, rscreen2,cscreen, cscreen2);
            moveelevator(relevator, dir);
            enter(relevator, celevator,rHero, cHero, rscreen, rscreen2,cscreen, cscreen2);
            CoutFromXToScrn(X, rscreen, rscreen2,cscreen, cscreen2);
        }
        // law mawt mrteen
        if (gameOverFlag == 1)
        {

            break;

        }
        // a5zn zraar el user w ab3to
        char Let = _getch();
        MoveHero(X, rHero, cHero, Let, jumpct, rscreen, rscreen2, cscreen, cscreen2, direction);

    }
}