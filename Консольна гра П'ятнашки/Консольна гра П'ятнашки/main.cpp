#include <iostream>
#include "game.h"

using namespace std;

int main() {
    // 1. Привітання та запит розміру поля у користувача
    cout << "Консольна гра П'ятнашки" << endl;

    // Тут буде логіка введення розміру з перевіркою
    // на межі від MIN_SIZE до MAX_SIZE

    // 2. Створення контролера гри (який містить поле)
    GameController game;

    // 3. Ініціалізація (виділення динамічної пам'яті, генерація фішок)
    // initGame(game, userSize);

    // 4. Головний ігровий цикл (do-while або while)
    // Поки гра не виграна:
    // - printField()
    // - processInput()
    // - checkWin()

    // 5. Звільнення динамічної пам'яті перед виходом
    // freeMemory(game.field);

    cout << "Каркас програми успішно скомпільовано!" << endl;
    return 0;
}