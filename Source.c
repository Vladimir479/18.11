#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define PI 3,14159265358979323846 


    //Функция для вычисления факториала
    double factorial(int n) {
        double result = 1.0;
        for (int i = 2;i <= n;i++) {
            result *= i;
        }
        return result;
    }

    //Основная функция f(x)
    double f(double x) {


        if (x < 1) {
            return (x * x - 4) / (x - 2);
        }
        else if (x >= 1 && x < PI / 2) {
            return (1.0 / cos(x)) - tan(x);
        }
        else if (x >= PI / 2) {
            double sum = 0;
            for (int n = 0;n <= 15;n++) {
                double slagaemoe = pow((-1), n * pow(x), 3 * n) / factorial(3 * n + 1);
                sum += slagaemoe;
            }
            return sum;
            //Функция для табулирования
            void tabulate(double start double end double step) {
                printf("\n===Таблица значений===\n");
                printf("%-15s %-20s\n", "x", "f(x)");
                printf("------------------------------\n");
            }
            for (double x = start;x <= end; x += step) {
                double y = f(x);
                printf("%-15.6f %-20.f\n", x, y);
                //Функция для максимума и минимума 
                //void find_exctremum(double start, double end, double step) {
                    double min_val = INFINITY, max_val = -INFINITY;
                    double min_x = 0, max_x = 0;)
                //}









                





               
                    
                void showMenu() {
                    printf("\n---Меню---\n");
                    printf("1. Значение функции в точке ");
                    printf("2. Таблица значений ");
                    printf("3. Поиск минимума/максимума ");
                    printf("4. Поиск X по Y  ");
                    printf("5. Производная в точке");
                    printf("0. Выход");
                    printf("Выберите пункт:");
                }



                        int main() {
                            setlocale(LC_CTYPE, "RUS");

                            int choice;
                            double x;
                            double start;
                            double end;
                            double step;

                            printf("=== Программа для работы с кусочно-заданной функцией ===\n");
                            printf("Область определения: вся числовая прямая\n");
                            printf("(x^2 - 4)/(x - 2) не определена при x=2, но она задана при x<1\n");
                            printf("sec(x) - tan(x) не определена при x=П/2, но она задана 1 <= x < П/2\n");
                            printf("Таким образом заданная функция определена на всей числовой прямой\n");

            
                         do {
                showMenu();
                scanf("%d", &choice);
                switch (choice) {
                case 1:
                    printf("\nВведите x: ");
                    scanf("%lf", &x);
                    double result = f(x);
                    if (!isnan(result)) {
                        printf("f(%.10f) = %.10f\n", x, result);
                    }
                    else {
                        printf("Функция не определена в точке x=%.10f\n", x);
                    }
                    break;
                
                case 2:
                    printf("\nВведите начало интервала: ");
                    scanf("%lf", &start);
                    printf("Введите конец интервала: ");
                    scanf("%lf", &end);
                    printf("Введите шаг: ");
                    scanf("%lf", &step);
                    tabulate(start, end, step);
                    break;
           
                case 0:
                    printf("Завершение работы программы.\n");
                    break;
                default:
                    printf("Неверный выбор. Попробуйте снова.\n");
                }
            } while (choice != 0);

            return 0;
        }










		