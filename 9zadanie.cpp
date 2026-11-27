#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

// 1. Сортировка пузырьком 
void bubbleSort(vector<int> a, long long& comps, long long& swaps)//& сохранение если бы не было то были бы нули
{
    int n = a.size();
    comps = 0;//сравнения
    swaps = 0;//свапы

    for (int i = 0; i < n - 1; i++)//сколько раз проходим по массиву
    {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++)//сравниваем соседние элементы
        {
            comps++;
            if (a[j] > a[j + 1])//добавляем кол-во перестановок если левое больше правого
            {
                swap(a[j], a[j + 1]);// меняем местами
                swaps++;
                swapped = true;//запоминаем что была смена мест
            }
        }
        if (!swapped)// если не было смены то прерываем цикл
        {
            break;
        }
    }
}

// 2. Сортировка выбором (Selection Sort)
void selectionSort(vector<int> a, long long& comps, long long& swaps)
{
    int n = a.size();//длина массива
    comps = 0;
    swaps = 0;

    for (int i = 0; i < n - 1; i++)//идем слева направо
    {
        int minIdx = i;//самый маленький элемент стоит здесь
        for (int j = i + 1; j < n; j++)// ищем в оставшейся части число ещё меньше
        {
            comps++;
            if (a[j] < a[minIdx])//если нашли число меньше текущего
            {
                minIdx = j;// запоминаем, на каком месте оно стоит
            }
        }
        if (minIdx != i)
        {
            swap(a[i], a[minIdx]);//ставим на место самое маленькое число
            swaps++;
        }
    }
}

// 3. Сортировка вставками (Insertion Sort)
void insertionSort(vector<int> a, long long& comps, long long& swaps)
{
    int n = a.size();
    comps = 0;
    swaps = 0;

    for (int i = 1; i < n; i++)// берём каждый элемент по очереди, начиная со второго
    {
        int j = i;// запоминаем его  позицию
        while (j > 0)// двигаем элемент влево
        {
            comps++;// Прибавляем +1
            if (a[j - 1] > a[j])
            {
                swap(a[j - 1], a[j]);// меняем их местами (сдвигаем наше число влево)
                swaps++;
                j--;
            }
            else
            {
                break;
            }
        }
    }
}

int main()
{
    srand(time(0));//генератор чисел
    int sizes[] = {100, 1000, 5000};// размеры массивов

    for (int k = 0; k < 3; k++)
    {
        int n = sizes[k];
        vector<int> base(n);// пустой вектор на n чисел
        for (int i = 0; i < n; i++)
        {
            base[i] = rand() % 10000; //  случайное число от 0 до 9999
        }

        long long comps, swaps;

        cout << "Array size: " << n << "\n";

        bubbleSort(base, comps, swaps);// запускаем пузырёк
        cout << "Bubble Sort: Comparisons = " << comps << ", Swaps = " << swaps << "\n";

        selectionSort(base, comps, swaps);//запускаем сортировку выбором
        cout << "Selection Sort: Comparisons = " << comps << ", Swaps = " << swaps << "\n";

        insertionSort(base, comps, swaps);//запускаем сортировку вставками
        cout << "Insertion Sort: Comparisons = " << comps << ", Swaps = " << swaps << "\n\n";
    }

    return 0;
}