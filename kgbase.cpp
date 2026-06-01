/*          ANTI RECOIL External X1 PUBG
                creado por KeyGen2009       */    
#include <Windows.h>
#include <iostream>
#include <vector>


using namespace std;

vector <POINT> recoil_x1 = {
    { -1, 7 }, { 4, 3 }, { -1, 9 }, { -1, 13 },
    { 2, 22 }, { 1, 22 }, { 1, 12 },
    { 3, 12 }, { 1, 17 }, { 3, 19 }, { 3, -5 },
    { 3, 30 }, { 3, 35 }, { 3, -5 }
};

//Delay de reproduccion de movimiento
int delay = 34;
//Detectar si estamos disparando
bool disparando()
{
    return (GetAsyncKeyState(VK_LBUTTON) & 0x8000);
}

//Detectar si activamos en anti recoil
bool prevF1 = false;

bool F1Pulsado()
{
    bool ahora = GetAsyncKeyState(VK_F1) & 0x8000;
    bool resultado = (ahora && !prevF1);
    prevF1 = ahora;
    return resultado;
}

int main()
{
    bool enabled = false;
    cout << "F1 = Actiavar/Desactivar el anti recoil\n";

    while (1)
    {
        if (F1Pulsado())
        {
            enabled = !enabled;
            cout << (enabled ? "Anti Recoil ON\n" : "Anti Recoil OFF\n");
        }
           //Recoil
            if(enabled && disparando())
            {
                for (auto& p : recoil_x1)
                {
                    if (!disparando())
                        break;
                    //Mover la mira
                    mouse_event(MOUSEEVENTF_MOVE, p.x, p.y, 0, 0);
                    Sleep(delay);
                }
            }
       
        Sleep(1);
    }
}