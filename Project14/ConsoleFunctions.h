#ifndef CONSOLE_FUNCTIONS
#define CONSOLE_FUNCTIONS
#include <iostream>
#include <windows.h>

enum class TextColor {
    Default = 7,    // Стандартный цвет текста
    Black = 0,      // Черный
    Blue = 1,       // Синий
    Green = 2,      // Зеленый
    Cyan = 3,       // Бирюзовый
    Red = 4,        // Красный
    Magenta = 5,    // Пурпурный
    Yellow = 6,     // Желтый
    White = 15      // Белый
};

void HideConsoleCursor(bool boolean);
void setTextColor(TextColor color);

#endif // !CONSOLE_FUNCTIONS

