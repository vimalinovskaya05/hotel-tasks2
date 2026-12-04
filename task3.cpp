#include <iostream>
using namespace std;

int main() {
    char roomCode;
    int guests, nights;
    
    cout << "Введите код номера (S, D или F): ";
    cin >> roomCode;
    cout << "Введите число гостей: ";
    cin >> guests;
    cout << "Введите число ночей: ";
    cin >> nights;
    
    int price = 0;
    int maxCapacity = 0;
    
    // Определяем цену и вместимость через switch
    switch (roomCode) {
        case 'S': 
            price = 40; 
            maxCapacity = 1; 
            break;
        case 'D': 
            price = 65; 
            maxCapacity = 2; 
            break;
        case 'F': 
            price = 95; 
            maxCapacity = 4; 
            break;
        default: 
            cout << "Неверный код номера!" << endl;
            return 0; // Выходим из программы
    }
    
    // Проверка условий отклонения
    if (guests > maxCapacity || nights <= 0) {
        cout << "Бронирование отклонено: превышена вместимость или неверное число ночей." << endl;
    } 
    else {
        int totalCost = price * nights;
        cout << "Стоимость проживания: " << totalCost << endl;
    }
    
    return 0;
}
