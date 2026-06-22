#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>

using namespace std;

void generateRandomNumbers(int n, int min_num, int max_num, const string &filename)
{
    ofstream file(filename);
    srand(time(NULL)); // Seed the random number generator
    for (int i = 0; i < n; ++i)
    {
        int num = (rand() % (max_num - min_num + 1)) + min_num;
        file << num << endl;
    }
    file.close();
}

void bubbleSort(int arr[], int n)
{
    bool swapped;
    for (int i = 0; i < n - 1; ++i)
    {
        swapped = false;
        for (int j = 0; j < n - i - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (swapped == false)
        {
            break;
        }
    }
}
void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; ++i)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j)
        {
            if (arr[j] < arr[min_idx])
            {
                min_idx = j;
            }
        }
        swap(arr[i], arr[min_idx]);
    }
}



int main()
{
    const int num_lists = 20;
    const int list_size = 10000;
    const int min_num = 10000;
    const int max_num = 200000;

    // Generate the 20 different files
    for (int i = 0; i < num_lists; ++i)
    {
        string filename = "file_" + to_string(i) + ".txt";
        generateRandomNumbers(list_size, min_num, max_num, filename);
    }

    // Sort the files and print the time taken to sort each file

     cout<<"////\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size; ++j)
        {
            file >> arr[j];
        }
        file.close();

        clock_t start = clock();
        selectionSort(arr, list_size);
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Selection Sort: " << time_taken << " seconds" << endl;
    }
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size; ++j)
        {
            file >> arr[j];
        }
        file.close();

        clock_t start = clock();
        bubbleSort(arr, list_size);
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Bubble Sort: " << time_taken << " seconds" << endl;
        
        
    }

    cout<<"////\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size; ++j)
        {
            file >> arr[j];
        }
        file.close();

        clock_t start = clock();
        insertionSort(arr, list_size);
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Insertion Sort: " << time_taken << " seconds" << endl;
    }
     
    return 0;
}
