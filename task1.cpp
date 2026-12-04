#include <iostream>
using namespace std;

int main() {
    int guests;
    double area;
    
    cout << "Введите количество гостей: ";
    cin >> guests;
    cout << "Введите площадь номера: ";
    cin >> area;
    
    // Проверка на положительные значения
    if (guests <= 0 || area <= 0) {
        cout << "Ошибка: данные должны быть положительными!" << endl;
    } 
    else {
        double areaPerGuest = area / guests;
        
        if (areaPerGuest < 8) {
            cout << "Номер НЕ подходит: на одного гостя приходится меньше 8 кв.м." << endl;
        } 
        else if (guests > 4 && area < 45) {
            cout << "Номер НЕ подходит: гостей больше 4, но площадь меньше 45 кв.м." << endl;
        } 
        else {
            cout << "Номер ПОДХОДИТ для проживания." << endl;
        }
    }
    
    return 0;
}
