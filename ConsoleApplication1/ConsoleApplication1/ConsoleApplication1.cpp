#include <iostream>
using namespace std;

// Метод ООП: Инкапсуляция
// 1. Создай класс Rectangle с полями width и height. Добавь для установки значений и расчета площади.

//class Rectangle
//{
//private:
//    double width; //Ширина
//    double height; //Высота
//
//public:
//    Rectangle() : width(0), height(0) {}
//
//    void setWidth(double w)
//    {
//        width = w;
//    }
//
//    void setHeight(double h)
//    {
//        height = h;
//    }
//
//    double getArea() const
//    {
//        return width * height;
//    }
//};
//
//
//int main()
//{
//    setlocale(0, "");
//
//    Rectangle rect;
//
//    double width, height;
//
//    cout << "Введите ширину: ";
//    cin >> width;
//    cout << "Введите высоту: ";
//    cin >> height;
//
//    rect.setWidth(width);
//    rect.setHeight(height);
//
//    cout << "Площадь прямоугольника " << rect.getArea();
//
//    return 0;
//         

//-------------------------------------------------------------------------------------------------------------------------

// 2. Класс Student: поля name, age. Напиши методы для ввода и вывода информации.

//class Student
//{
//private:
//	string name;
//	int age;
//public:
//	void setName(string n)
//	{
//		name = n;
//	}
//
//	void setAge(int a)
//	{
//		age = a;
//	}
//
//	string getName()
//	{
//		return name;
//	}
//
//	int getAge()
//	{
//		return age;
//	}
//};
//
//int main()
//{
//	setlocale(0, "");
//	system("chcp 1251");
//
//	Student person;
//
//	string name;
//	int age;
//
//	cout << "Введите имя: ";
//	cin >> name;
//	cout << "Введите возрраст: ";
//	cin >> age;
//
//	person.setName(name);
//	person.setAge(age);
//
//	cout << "Ваши данные - " << person.getName() << " " << person.getAge();
//
//	return 0;
//}

//---------------------------------------------------------------------------------------------------------------------

// 3. Класс BankAccount с закрытым полем balance. Реализуй методы deposit, withdraw, getBalance.

//class BankAccount {
//private:
//    double balance; 
//
//public:
//    BankAccount() : balance(0) {}
//
//    void deposit(double amount) {
//        if (amount > 0) {
//            balance += amount;
//        }
//        else {
//            cout << "Некорректная сумма для депозита." << endl;
//        }
//    }
//
//    void withdraw(double amount) {
//        if (amount > 0 && amount <= balance) {
//            balance -= amount;
//        }
//        else {
//            cout << "Недостаточно средств или некорректная сумма." << endl;
//        }
//    }
//
//    double getBalance() const {
//        return balance;
//    }
//};
//
//int main() {
//    setlocale(0, "");
//
//    BankAccount account;
//
//    account.deposit(1000);
//    cout << "Баланс после депозита: " << account.getBalance() << endl;
//
//    account.withdraw(300);
//    cout << "Баланс после снятия: " << account.getBalance() << endl;
//
//    account.withdraw(800);
//    cout << "Баланс после попытки снять больше: " << account.getBalance() << endl;
//
//    return 0;
//}

//--------------------------------------------------------------------------------------------------------------------

// 4. Класс Temperature: поле celsius, методы для перевода в fahrenheit.

//class Temperature {
//private:
//    double celsius;
//
//public:
//    Temperature(double c = 0) : celsius(c) {}
//
//    double getCelsius() const {
//        return celsius;
//    }
//
//    double toFahrenheit() const {
//        return (celsius * 9.0 / 5.0) + 32;
//    }
//
//    void setCelsius(double c) {
//        celsius = c;
//    }
//};
//
//int main() {
//    setlocale(0, "");
//
//    Temperature temp(25); 
//
//    cout << "Температура в Цельсиях: " << temp.getCelsius() << endl;
//    cout << "Температура в Фаренгейтах: " << temp.toFahrenheit() << endl;
//
//    temp.setCelsius(100);
//    cout << "Обновленная температура в Цельсиях: " << temp.getCelsius() << endl;
//    cout << "Обновленная температура в Фаренгейтах: " << temp.toFahrenheit() << endl;
//
//    return 0;
//}

//---------------------------------------------------------------------------------------------------------------------

// 5. Создай класс Circle с приватным радиусом. Добавь метод расчёта длины окружности и площади круга.

class Circle {
private:
    double radius; 

public:
    Circle(double r = 0) : radius(r) {}

    void setRadius(double r) {
        if (r >= 0) {
            radius = r;
        }
        else {
            cout << "Радиус не может быть отрицательным." << endl;
        }
    }

    double getRadius() const {
        return radius;
    }

    double getCircumference() const {
        return 2 * 3.14 * radius;
    }

    double getArea() const {
        return 3.14 * radius * radius;
    }
};

int main() {
    setlocale(0, "");

    Circle circle(5); 

    cout << "Радиус: " << circle.getRadius() << endl;
    cout << "Длина окружности: " << circle.getCircumference() << endl;
    cout << "Площадь круга: " << circle.getArea() << endl;

    circle.setRadius(10);
    cout << "\nПосле изменения радиуса:\n";
    cout << "Радиус: " << circle.getRadius() << endl;
    cout << "Длина окружности: " << circle.getCircumference() << endl;
    cout << "Площадь круга: " << circle.getArea() << endl;

    return 0;
}

