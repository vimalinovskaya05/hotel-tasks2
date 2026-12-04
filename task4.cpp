#include <iostream>
using namespace std;

int main() {
    char roomCode;
    int nights, guests;
    int isWeekend, wantsBreakfast;
    
    cout << "Введите код номера (S, D, F): ";
    cin >> roomCode;
    cout << "Введите число ночей: ";
    cin >> nights;
    cout << "Введите число гостей: ";
    cin >> guests;
    cout << "Выходной период? (1 - да, 0 - нет): ";
    cin >> isWeekend;
    cout << "Нужен ли завтрак? (1 - да, 0 - нет): ";
    cin >> wantsBreakfast;
    
    int price = 0;
    int maxCapacity = 0;
    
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
            return 0;
    }
    
    if (guests > maxCapacity) {
        cout << "Ошибка: гостей слишком много для этого номера." << endl;
    } 
    else {
        double nightPrice = price;
        
        // Надбавка за выходной
        if (isWeekend == 1) {
            nightPrice = nightPrice * 1.15; // +15%
        }
        
        double roomTotal = nightPrice * nights;
        
        // Скидка 8% при проживании от 5 ночей
        if (nights >= 5) {
            roomTotal = roomTotal - (roomTotal * 0.08);
        }
        
        // Расчёт завтрака
        double breakfastTotal = 0;
        if (wantsBreakfast == 1) {
            // Для номера F при проживании от 7 ночей завтрак бесплатный
            if (roomCode == 'F' && nights >= 7) {
                breakfastTotal = 0;
            } else {
                breakfastTotal = 7 * guests * nights;
            }
        }
        
        double finalTotal = roomTotal + breakfastTotal;
        
        cout << "Стоимость номера: " << roomTotal << endl;
        cout << "Стоимость завтрака: " << breakfastTotal << endl;
        cout << "Общая сумма: " << finalTotal << endl;
    }
    
    return 0;
}
