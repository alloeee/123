using namespace std;
#include <iostream>
#include<vector>
#include<fstream>

int main()
{
    setlocale(LC_ALL, "ru");
    ofstream file("result.csv");
    for (int n = 2; n < 30; n += 2) {
        int counter = 0;
        //cout << "Введите размерность матрицы и вектора\n";
        //cin >> n;

        vector<vector<int>>matrix(n, vector<int>(n, 1));

        vector<int> vec(n, 1);

        vector<int>result(n, 0);

        for (int i = 0; i < n; i++)
        {
            result[i] = 0;
            for (int j = 0; j < n; j++)
            {
                result[i] += matrix[i][j] * vec[j];
                counter += 2;
            }
        }

        //cout << "\nМатрица:\n";
        //for (int i = 0; i < n; i++) {
        //    for (int j = 0; j < n; j++) {
        //        cout << matrix[i][j] << " ";
        //    }
        //    cout << endl;
        //}

        //cout << "\nВектор:\n";
        //for (int i = 0; i < n; i++)
        //    cout << vec[i] << " ";

        //cout << endl;

        //cout << "\nРезультат:\n";
        //for (int i = 0; i < n; i++)
        //    cout << result[i] << " ";
        cout << "\nСчетчик операций:" << counter;
        file << n << " " << counter;
    }
}


 /*int** arr = new int* [n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int[n];
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            arr[i][j] = i + j;
        }
    }

    int* vec = new int[n];
    for (int i = 0; i < n; i++)
        vec[i] = i;

    int* result = new int[n];*/