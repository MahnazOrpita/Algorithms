#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>

using namespace std;

void generateRandomNumbers(int n, int min_num, int max_num, const string &filename)
{
    ofstream file(filename);
    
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

void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++) {
        L[i] = arr[l + i];
    }
    for (int j = 0; j < n2; j++) {
        R[j] = arr[m + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = l;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;

        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);

        merge(arr, l, m, r);
    }
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}



int main()
{
    const int num_lists = 20;
    int list_size[20];
    const int min_num = 10000;
    const int max_num = 200000;
     for (int i = 0; i < num_lists; ++i)
    {
        list_size[i]= (rand() % (max_num - min_num + 1)) + min_num;
    
    }
   // Generate the 20 different files
    for (int i = 0; i < num_lists; ++i)
    {
        string filename = "file_" + to_string(i) + ".txt";
        generateRandomNumbers(list_size[i], min_num, max_num, filename);
    }

    // Sort the files and print the time taken to sort each file

     cout<<"sel///\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size[i]];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size[i]; ++j)
        {
            file >> arr[j];
        }
        file.close();
        cout<< " numbar of data : " << list_size[i]<<endl;
        clock_t start = clock();

        selectionSort(arr, list_size[i]);
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Selection Sort: " << time_taken << " seconds" << endl;
    }
     cout<<"in////\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size[i]];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size[i]; ++j)
        {
            file >> arr[j];
        }
        file.close();
        cout<< " numbar of data : " << list_size[i]<<endl;
        clock_t start = clock();
        bubbleSort(arr, list_size[i]);
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Bubble Sort: " << time_taken << " seconds" << endl;
        
        
    }

    cout<<"in////\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size[i]];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size[i]; ++j)
        {
            file >> arr[j];
        }
        file.close();
         cout<< list_size[i]<<endl;
        clock_t start = clock();
        cout<< " numbar of data : " << list_size[i]<<endl;
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using Insertion Sort: " << time_taken << " seconds" << endl;
    }


    cout<<"mer///\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size[i]];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size[i]; ++j)
        {
            file >> arr[j];
        }
        file.close();
        cout<< " numbar of data : " << list_size[i]<<endl;
        clock_t start = clock();
        
         mergeSort( arr,0,list_size[i]-1 );
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using  Merge Sort: " << time_taken << " seconds" << endl;
    }

    cout<<"qui///\n";
    for (int i = 0; i < num_lists; ++i)
    {
        int arr[list_size[i]];
        string filename = "file_" + to_string(i) + ".txt";
        ifstream file(filename);
        for (int j = 0; j < list_size[i]; ++j)
        {
            file >> arr[j];
        }
        file.close();
        cout<< " numbar of data : " << list_size[i]<<endl;
        clock_t start = clock();
        quickSort(arr,0,list_size[i]-1 );
    
        clock_t end = clock();

        double time_taken = double(end - start) / double(CLOCKS_PER_SEC);
        cout << "Time taken to sort " << filename << " using  Quick Sort: " << time_taken << " seconds" << endl;
    }

     
    return 0;
}
