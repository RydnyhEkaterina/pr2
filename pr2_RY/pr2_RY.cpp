#include <iostream>
#include <cstring> 
struct Student
{
    char name[50];
    char major[50];
    double gpa;
};
int main()
{
    //1
    /*
    setlocale(0, "rus");
    int n=10;
    int* matrix = new int[n];
    std::cout << "Введите элементы массива через пробел\n";
    for (int i = 0; i < n; i++) {
        std::cin >> matrix[i];
    }
    std::cout << "Вы ввели: ";
    for (int i = 0; i < n; i++) {
        std::cout << matrix[i] << " ";
    }
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (matrix[i] >= 0) {
            count++;
        }
    }
    int* newMatrix = new int[count];
    int j = 0;
    for (int i = 0; i < n; i++) {
        if (matrix[i] >= 0) {
            newMatrix[j] = matrix[i];
            j++;
        }
    }
    std::cout << "Массив без отрицательных чисел: ";
    for (int i = 0; i < count; i++) {
        std::cout << newMatrix[i] << " ";
    }

    delete[] matrix;
    delete[] newMatrix;
    */

    //2
    /*
    int n, n2;
    std::cout << "Введите кол-во строк в массиве\n";
    std::cin >> n;
    std::cout << "Введите кол-во столбцов в массиве\n";
    std::cin >> n2;

    int* matrix = new int[n * n2];

    std::cout << "Введите элементы массива через пробел\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n2; j++) {
            std::cin >> matrix[i * n2 + j]; \
        }
    }

    std::cout << "Вы ввели: \n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n2; j++) {
            std::cout << matrix[i * n2 + j] << " ";
        }
        std::cout << "\n";
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n2; j++) {
            if (matrix[i * n2 + j] >= 0) {
                count++;
            }
        }
    }

    int* newMatrix = new int[count];
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n2; j++) {
            if (matrix[i * n2 + j] >= 0) {
                newMatrix[k] = matrix[i * n2 + j];
                k++;
            }
        }
    }

    std::cout << "Массив без отрицательных чисел: \n";
    for (int i = 0; i < count; i++) {
        std::cout << newMatrix[i] << " ";
    }

    delete[] matrix;
    delete[] newMatrix;
    */

    //3
   
    Student students[] = {
       {"Катя", "Медицина", 4.9},
       {"Лиза", "Техника и технологии", 3.8},
       {"Максим", "Биолог", 4.1},
       {"Кристина", "Преподаватель", 3.0}
    };
    int n = 4;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(students[i].name, students[j].name) > 0)
            {
                Student tmp = students[i];
                students[i] = students[j];
                students[j] = tmp;
            }
        }
    }

    std::cout << "Список студентов в алфавитном порядке:\n";
    for (int i = 0; i < n; ++i)
    {
        std::cout << "Имя: " << students[i].name
            << ", Специальность: " << students[i].major
            << ", GPA: " << students[i].gpa << std::endl;
    }

    return 0;
}