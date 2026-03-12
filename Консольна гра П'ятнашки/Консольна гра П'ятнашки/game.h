#ifndef GAME_H
#define GAME_H

// Макроси для уникнення "magic numbers"
#define MIN_SIZE 3
#define MAX_SIZE 9

// Структура для зберігання ігрового поля
struct GameField {
    int** board;    // Вказівник на двовимірний динамічний масив (саме поле)
    int size;       // Поточний розмір поля (встановлюється користувачем)
    int emptyRow;   // Рядок, де знаходиться порожня комірка
    int emptyCol;   // Стовпець, де знаходиться порожня комірка
};

// Структура для керування ігровим процесом
struct GameController {
    GameField field; // Об'єкт ігрового поля
    int movesCount;  // Кількість зроблених ходів
    bool isGameWon;  // Прапорець стану гри (виграна чи ні)
};

// Оголошення базових функцій
void initGame(GameController& controller, int size);
void printField(const GameField& field);
void processInput(GameController& controller);
bool isValidMove(const GameField& field, int tileValue);
void moveTile(GameField& field, int tileValue);
bool checkWin(const GameField& field);
void freeMemory(GameField& field);

#endif
