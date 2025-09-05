#include "ConsoleFunctions.h"


void HideConsoleCursor(bool boolean)
{
    HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(consoleHandle, &cursorInfo);
    cursorInfo.bVisible = !boolean;
    SetConsoleCursorInfo(consoleHandle, &cursorInfo);
}

void setTextColor(TextColor color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, static_cast<WORD>(color));
}
