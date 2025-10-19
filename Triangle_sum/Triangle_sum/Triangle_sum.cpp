#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Возвращает минимальную сумму пути от вершины до основания.
// Временная сложность: O(n^2), где n - количество строк в треугольнике.
// Память: O(n) — использует 1D dp-вектор длины последней строки.
int Triangle_sum(const vector<vector<int>>& triangle) {
    if (triangle.empty()) return 0;

    int rows = triangle.size();
    // Текущая нижняя(рассматриваемая) строка
    vector<int> actual = triangle.back(); // копируем последнюю строку

    // поднимаемся снизу вверх, обновляя actual
    for (int r = rows - 2; r >= 0; --r) {
        // новая строка значений для уровня r будем записывать поверх actual[0..r]
        for (int j = 0; j <= r; ++j) {
            // из позиции (r,j) можно пойти в actual[j] (нижний) или actual[j+1] (правый-ниже)
            actual[j] = triangle[r][j] + min(actual[j], actual[j + 1]);
        }

    }

    return actual[0];
}

int main() {
    //Пример1
    vector<vector<int>> t1 = { {2}, {3,4}, {6,5,7}, {4,1,8,3} };
    cout << "Ex1 min sum = " << Triangle_sum(t1) << '\n'; 

    // Пример 2 
    vector<vector<int>> t2 = { {-1}, {2, 3}, {1, -1, 3}, {4, 2, 1, 3} };
    cout << "Ex2 min sum = " << Triangle_sum(t2) << '\n'; 

    return 0;
}
