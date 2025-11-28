#include <iostream>
#include <string>
#include <iomanip>
#include <windows.h>
#include <locale>

// Задача 1: Анализ температурных данных
void task1() {
    std::cout << "\n=== Задача 1: Анализ температурных данных ===" << std::endl;
    
    int N;
    std::cout << "Введите количество дней N: ";
    std::cin >> N;
    
    double* temperatures = new double[N];
    
    std::cout << "Введите температуры для " << N << " дней:" << std::endl;
    for (int i = 0; i < N; i++) {
        std::cout << "День " << (i + 1) << ": ";
        std::cin >> temperatures[i];
    }
    
    double sum = 0;
    for (int i = 0; i < N; i++) {
        sum += temperatures[i];
    }
    double average = sum / N;
    
    double minTemp = temperatures[0];
    double maxTemp = temperatures[0];
    for (int i = 1; i < N; i++) {
        if (temperatures[i] < minTemp) minTemp = temperatures[i];
        if (temperatures[i] > maxTemp) maxTemp = temperatures[i];
    }
    
    int belowAverageCount = 0;
    for (int i = 0; i < N; i++) {
        if (temperatures[i] < average) {
            belowAverageCount++;
        }
    }
    
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nСредняя температура: " << average << std::endl;
    std::cout << "Минимальная температура: " << minTemp << std::endl;
    std::cout << "Максимальная температура: " << maxTemp << std::endl;
    std::cout << "Количество дней с температурой ниже средней: " << belowAverageCount << std::endl;
    
    delete[] temperatures;
}

// Задача 2: Манипуляции со строками
void task2() {
    std::cout << "\n=== Задача 2: Манипуляции со строками ===" << std::endl;
    
    char str[256];
    std::cout << "Введите строку: ";
    std::cin.ignore();
    std::cin.getline(str, 256);
    
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    
    std::cout << "Длина строки: " << length << std::endl;
    
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }
    
    std::cout << "Перевернутая строка: " << str << std::endl;
    
    char searchChar;
    std::cout << "Введите символ для подсчета: ";
    std::cin >> searchChar;
    
    int count = 0;
    for (int i = 0; i < length; i++) {
        if (str[i] == searchChar) {
            count++;
        }
    }
    
    std::cout << "Количество вхождений символа '" << searchChar << "': " << count << std::endl;
}

// Задача 3: Калькулятор для комплексных чисел
struct Complex {
    double real;
    double imag;
};

Complex add(Complex a, Complex b) {
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex subtract(Complex a, Complex b) {
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

Complex multiply(Complex a, Complex b) {
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag + a.imag * b.real;
    return result;
}

void print(Complex c) {
    std::cout << "(" << c.real;
    if (c.imag >= 0) {
        std::cout << " + " << c.imag << "i)";
    } else {
        std::cout << " - " << -c.imag << "i)";
    }
}

void task3() {
    std::cout << "\n=== Задача 3: Калькулятор для комплексных чисел ===" << std::endl;
    
    Complex c1 = {3.0, 4.0};
    Complex c2 = {1.0, 2.0};
    
    std::cout << "Комплексное число 1: ";
    print(c1);
    std::cout << std::endl;
    
    std::cout << "Комплексное число 2: ";
    print(c2);
    std::cout << std::endl;
    
    std::cout << "\nСложение: ";
    print(add(c1, c2));
    std::cout << std::endl;
    
    std::cout << "Вычитание: ";
    print(subtract(c1, c2));
    std::cout << std::endl;
    
    std::cout << "Умножение: ";
    print(multiply(c1, c2));
    std::cout << std::endl;
}

// Задача 4: Обмен значений
void swapValuesByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapValuesByPointer(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapValuesByReference(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void task4() {
    std::cout << "\n=== Задача 4: Обмен значений ===" << std::endl;
    
    int x = 10, y = 20;
    std::cout << "Исходные значения: x = " << x << ", y = " << y << std::endl;
    
    swapValuesByValue(x, y);
    std::cout << "После обмена по значению: x = " << x << ", y = " << y << " (не обменялись)" << std::endl;
    
    swapValuesByPointer(&x, &y);
    std::cout << "После обмена по указателю: x = " << x << ", y = " << y << std::endl;
    
    swapValuesByReference(x, y);
    std::cout << "После обмена по ссылке: x = " << x << ", y = " << y << std::endl;
}

// Задача 5: Динамический массив структур
struct Book {
    std::string title;
    std::string author;
    int year;
    double price;
};

void printBooks(Book* books, int size) {
    std::cout << "\n--- Список книг ---" << std::endl;
    for (int i = 0; i < size; i++) {
        std::cout << (i + 1) << ". \"" << books[i].title << "\" - " 
                  << books[i].author << " (" << books[i].year << "), "
                  << books[i].price << " руб." << std::endl;
    }
}

void findMostExpensiveBook(Book* books, int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (books[i].price > books[maxIndex].price) {
            maxIndex = i;
        }
    }
    
    std::cout << "\nСамая дорогая книга:" << std::endl;
    std::cout << "\"" << books[maxIndex].title << "\" - " 
              << books[maxIndex].author << " (" << books[maxIndex].year << "), "
              << books[maxIndex].price << " руб." << std::endl;
}

void task5() {
    std::cout << "\n=== Задача 5: Динамический массив структур ===" << std::endl;
    
    int N;
    std::cout << "Введите количество книг: ";
    std::cin >> N;
    std::cin.ignore();
    
    Book* books = new Book[N];
    
    for (int i = 0; i < N; i++) {
        std::cout << "\nКнига " << (i + 1) << ":" << std::endl;
        std::cout << "Название: ";
        std::getline(std::cin, books[i].title);
        std::cout << "Автор: ";
        std::getline(std::cin, books[i].author);
        std::cout << "Год издания: ";
        std::cin >> books[i].year;
        std::cout << "Цена: ";
        std::cin >> books[i].price;
        std::cin.ignore();
    }
    
    printBooks(books, N);
    findMostExpensiveBook(books, N);
    
    delete[] books;
}

// Задача 6: Работа с массивами через указатели
void task6() {
    std::cout << "\n=== Задача 6: Работа с массивами через указатели ===" << std::endl;
    
    int arr[10];
    int* ptr = arr;
    
    // Заполнение последовательностью Фибоначчи
    *ptr = 0;
    *(ptr + 1) = 1;
    for (int i = 2; i < 10; i++) {
        *(ptr + i) = *(ptr + i - 1) + *(ptr + i - 2);
    }
    
    std::cout << "Массив (Фибоначчи): ";
    for (int i = 0; i < 10; i++) {
        std::cout << *(ptr + i) << " ";
    }
    std::cout << std::endl;
    
    // Сумма элементов
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += *(ptr + i);
    }
    std::cout << "Сумма элементов: " << sum << std::endl;
    
    // Минимальный элемент
    int minVal = *ptr;
    for (int i = 1; i < 10; i++) {
        if (*(ptr + i) < minVal) {
            minVal = *(ptr + i);
        }
    }
    std::cout << "Минимальный элемент: " << minVal << std::endl;
    
    // Копирование в обратном порядке
    int arr2[10];
    int* ptr2 = arr2;
    for (int i = 0; i < 10; i++) {
        *(ptr2 + i) = *(ptr + 9 - i);
    }
    
    std::cout << "Массив 2 (обратный): ";
    for (int i = 0; i < 10; i++) {
        std::cout << *(ptr2 + i) << " ";
    }
    std::cout << std::endl;
}

// Задача 7: Многоуровневая структура данных
struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    std::string name;
    Date birthDate;
    int grades[5];
};

void printStudent(const Student& s) {
    std::cout << "ФИО: " << s.name << std::endl;
    std::cout << "Дата рождения: " << s.birthDate.day << "." 
              << s.birthDate.month << "." << s.birthDate.year << std::endl;
    std::cout << "Оценки: ";
    for (int i = 0; i < 5; i++) {
        std::cout << s.grades[i] << " ";
    }
    std::cout << std::endl;
}

double getAverageRating(const Student& s) {
    double sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += s.grades[i];
    }
    return sum / 5.0;
}

void task7() {
    std::cout << "\n=== Задача 7: Многоуровневая структура данных ===" << std::endl;
    
    Student students[3] = {
        {"Иванов Иван Иванович", {15, 3, 2005}, {5, 4, 5, 5, 4}},
        {"Петрова Мария Сергеевна", {22, 7, 2004}, {4, 5, 4, 4, 5}},
        {"Сидоров Петр Алексеевич", {10, 12, 2005}, {3, 3, 4, 3, 3}}
    };
    
    std::cout << "\nСписок всех студентов:" << std::endl;
    for (int i = 0; i < 3; i++) {
        std::cout << "\nСтудент " << (i + 1) << ":" << std::endl;
        printStudent(students[i]);
        std::cout << "Средний балл: " << std::fixed << std::setprecision(2) 
                  << getAverageRating(students[i]) << std::endl;
    }
    
    std::cout << "\n\nСтуденты со средним баллом выше 4.0:" << std::endl;
    for (int i = 0; i < 3; i++) {
        if (getAverageRating(students[i]) > 4.0) {
            std::cout << students[i].name << " - " << getAverageRating(students[i]) << std::endl;
        }
    }
}

// Задача 8: Функция-утилита для массива
void arrayInfo(int* arr, int size) {
    std::cout << "Размер массива: " << size << std::endl;
    
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    std::cout << "Сумма элементов: " << sum << std::endl;
    std::cout << "Первый элемент: " << arr[0] << std::endl;
    std::cout << "Последний элемент: " << arr[size - 1] << std::endl;
}

void task8() {
    std::cout << "\n=== Задача 8: Функция-утилита для массива ===" << std::endl;
    
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {10, 20, 30, 40, 50, 60, 70};
    
    std::cout << "\nМассив 1:" << std::endl;
    arrayInfo(arr1, 5);
    
    std::cout << "\nМассив 2:" << std::endl;
    arrayInfo(arr2, 7);
}

// Задача 9: Модификация данных через ссылки и указатели
struct Account {
    int accountNumber;
    double balance;
};

void deposit(Account* acc, double amount) {
    acc->balance += amount;
    std::cout << "Пополнение на " << amount << " руб. Новый баланс: " 
              << acc->balance << " руб." << std::endl;
}

void withdraw(Account& acc, double amount) {
    if (acc.balance >= amount) {
        acc.balance -= amount;
        std::cout << "Снятие " << amount << " руб. Новый баланс: " 
                  << acc.balance << " руб." << std::endl;
    } else {
        std::cout << "Недостаточно средств. Текущий баланс: " 
                  << acc.balance << " руб." << std::endl;
    }
}

void task9() {
    std::cout << "\n=== Задача 9: Модификация данных через ссылки и указатели ===" << std::endl;
    
    Account myAccount = {12345, 1000.0};
    
    std::cout << "Счет №" << myAccount.accountNumber << std::endl;
    std::cout << "Начальный баланс: " << myAccount.balance << " руб." << std::endl;
    
    deposit(&myAccount, 500.0);
    withdraw(myAccount, 300.0);
    withdraw(myAccount, 2000.0);
}

// Задача 10: Поиск и сортировка в массиве структур
void sortBooksByYear(Book* books, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (books[j].year > books[j + 1].year) {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

Book* findBookByAuthor(Book* books, int size, const std::string& author) {
    for (int i = 0; i < size; i++) {
        if (books[i].author == author) {
            return &books[i];
        }
    }
    return nullptr;
}

void task10() {
    std::cout << "\n=== Задача 10: Поиск и сортировка в массиве структур ===" << std::endl;
    
    int size = 5;
    Book* books = new Book[size];
    
    books[0] = {"Война и мир", "Толстой Л.Н.", 1869, 750.0};
    books[1] = {"Преступление и наказание", "Достоевский Ф.М.", 1866, 650.0};
    books[2] = {"Мастер и Маргарита", "Булгаков М.А.", 1967, 550.0};
    books[3] = {"Евгений Онегин", "Пушкин А.С.", 1833, 450.0};
    books[4] = {"Анна Каренина", "Толстой Л.Н.", 1877, 700.0};
    
    std::cout << "\nИсходный список книг:" << std::endl;
    printBooks(books, size);
    
    sortBooksByYear(books, size);
    std::cout << "\nКниги после сортировки по году:" << std::endl;
    printBooks(books, size);
    
    std::string searchAuthor = "Толстой Л.Н.";
    std::cout << "\nПоиск книги автора \"" << searchAuthor << "\":" << std::endl;
    Book* found = findBookByAuthor(books, size, searchAuthor);
    if (found != nullptr) {
        std::cout << "Найдена книга: \"" << found->title << "\" (" 
                  << found->year << "), " << found->price << " руб." << std::endl;
    } else {
        std::cout << "Книга не найдена." << std::endl;
    }
    
    searchAuthor = "Гоголь Н.В.";
    std::cout << "\nПоиск книги автора \"" << searchAuthor << "\":" << std::endl;
    found = findBookByAuthor(books, size, searchAuthor);
    if (found != nullptr) {
        std::cout << "Найдена книга: \"" << found->title << "\" (" 
                  << found->year << "), " << found->price << " руб." << std::endl;
    } else {
        std::cout << "Книга не найдена." << std::endl;
    }
    
    delete[] books;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    
    while (true) {
        std::cout << "\n============================================" << std::endl;
        std::cout << "Лабораторная работа №2: Основы C++" << std::endl;
        std::cout << "============================================" << std::endl;
        std::cout << "1. Задача 1: Анализ температурных данных" << std::endl;
        std::cout << "2. Задача 2: Манипуляции со строками" << std::endl;
        std::cout << "3. Задача 3: Калькулятор для комплексных чисел" << std::endl;
        std::cout << "4. Задача 4: Обмен значений" << std::endl;
        std::cout << "5. Задача 5: Динамический массив структур" << std::endl;
        std::cout << "6. Задача 6: Работа с массивами через указатели" << std::endl;
        std::cout << "7. Задача 7: Многоуровневая структура данных" << std::endl;
        std::cout << "8. Задача 8: Функция-утилита для массива" << std::endl;
        std::cout << "9. Задача 9: Модификация данных через ссылки и указатели" << std::endl;
        std::cout << "10. Задача 10: Поиск и сортировка в массиве структур" << std::endl;
        std::cout << "0. Выход" << std::endl;
        std::cout << "\nВыберите номер задачи: ";
        
        int choice;
        std::cin >> choice;
        
        switch (choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case 4: task4(); break;
            case 5: task5(); break;
            case 6: task6(); break;
            case 7: task7(); break;
            case 8: task8(); break;
            case 9: task9(); break;
            case 10: task10(); break;
            case 0: 
                std::cout << "Выход из программы." << std::endl;
                return 0;
            default:
                std::cout << "Неверный выбор. Попробуйте снова." << std::endl;
        }
    }
    
    return 0;
}