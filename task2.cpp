#include <iostream>
using namespace std;

int main() {
    int nights;
    double basePrice;
    int isWeekend, isLoyal;
    
    cout << "Введите число ночей (1-30): ";
    cin >> nights;
    cout << "Введите базовую стоимость одной ночи: ";
    cin >> basePrice;
    cout << "Выходной тариф? (1 - да, 0 - нет): ";
    cin >> isWeekend;
    cout << "Постоянный клиент? (1 - да, 0 - нет): ";
    cin >> isLoyal;
    
    // Проверка корректности ввода
    if (nights < 1 || nights > 30 || basePrice <= 0) {
        cout << "Ошибка ввода данных!" << endl;
    } 
    else {
        double pricePerNight = basePrice;
        
        // Надбавка за выходной
        if (isWeekend == 1) {
            pricePerNight = pricePerNight * 1.20; // +20%
        }
        
        double total = pricePerNight * nights;
        
        // Определяем размер скидки
        double discount = 0;
        if (nights >= 7) {
            discount = 0.10; // 10% за долгое проживание
        }
        
        if (isLoyal == 1) {
            // Если скидка за долгое проживание больше 5%, оставляем её
            if (discount < 0.05) {
                discount = 0.05; // 5% постоянному клиенту
            }
        }
        
        // Применяем скидку
        total = total - (total * discount);
        
        cout << "Итоговая стоимость проживания: " << total << endl;
    }
    
    return 0;
}
