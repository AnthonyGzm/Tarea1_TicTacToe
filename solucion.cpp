#include "constantes.h"
#include "solucion.h"
#include "logica.h"


#include <iostream>
using namespace std;

int GetEstado()
{
    char** tablero = GetTablero();

    // Verificar filas
    for (int filaActual = 0; filaActual < 3; filaActual++)
    {
        if (tablero[filaActual][0] == 'X' &&
            tablero[filaActual][1] == 'X' &&
            tablero[filaActual][2] == 'X')
        {
            return GANO_X;
        }

        if (tablero[filaActual][0] == 'O' &&
            tablero[filaActual][1] == 'O' &&
            tablero[filaActual][2] == 'O')
        {
            return GANO_O;
        }
    }

    // Verificar columnas
    for (int columnaActual = 0; columnaActual < 3; columnaActual++)
    {
        if (tablero[0][columnaActual] == 'X' &&
            tablero[1][columnaActual] == 'X' &&
            tablero[2][columnaActual] == 'X')
        {
            return GANO_X;
        }

        if (tablero[0][columnaActual] == 'O' &&
            tablero[1][columnaActual] == 'O' &&
            tablero[2][columnaActual] == 'O')
        {
            return GANO_O;
        }
    }

    // Verificar diagonal principal
    if (tablero[0][0] == 'X' &&
        tablero[1][1] == 'X' &&
        tablero[2][2] == 'X')
    {
        return GANO_X;
    }

    if (tablero[0][0] == 'O' &&
        tablero[1][1] == 'O' &&
        tablero[2][2] == 'O')
    {
        return GANO_O;
    }

    // Verificar diagonal secundaria
    if (tablero[0][2] == 'X' &&
        tablero[1][1] == 'X' &&
        tablero[2][0] == 'X')
    {
        return GANO_X;
    }

    if (tablero[0][2] == 'O' &&
        tablero[1][1] == 'O' &&
        tablero[2][0] == 'O')
    {
        return GANO_O;
    }

    // Verificar espacios vacíos
    for (int filaActual = 0; filaActual < 3; filaActual++)
    {
        for (int columnaActual = 0; columnaActual < 3; columnaActual++)
        {
            if (tablero[filaActual][columnaActual] == ' ')
            {
                return JUEGO_EN_CURSO;
            }
        }
    }

    return EMPATE;
}
