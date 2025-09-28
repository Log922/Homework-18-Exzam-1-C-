#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
#include <fstream>
using namespace std;

string clear_word(string str1){
    string str2="";
    int counter=0;
    for(int i=0;i<str1.length();i++){
        if(str1[i]=='.' || str1[i]=='!' || str1[i]=='?' || str1[i]==',' || str1[i]==';' || str1[i]==':'){
            continue;
        }
        else{
            str2+=tolower(str1[i]); 
            
        }
    }
    return str2;
}
string* AddElement(string* arr, int &size, string el){
    string* newArr = new string[size + 1];  // создем новый массив на 1 больше
    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];           // копируем элменты из старого массива
    }
    newArr[size] = el;                // добавляем новый элемент в конец
    size++;                           // увеличиваем размер
    delete[] arr;                     // освобождаем память старого масива
    return newArr;                    // возвращаем указатель на новй массив
}

void BubbleSort_l(int arr_n[], int size, string arr_l[]) {
    for (int i = 0; i < size; i++) {
        for (int j = size - 1; j > i; j--) {
            if (arr_n[j - 1] < arr_n[j]) {
                swap(arr_l[j], arr_l[j - 1]);
            }
        }
    }
}

void BubbleSort(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = size - 1; j > i; j--) {
            if (arr[j - 1] < arr[j]) {
                swap(arr[j], arr[j - 1]);
            }
        }
    }
}

void col_words(string str1, ifstream& File1, ofstream& File2){
    int counter_words=0;
    while (File1 >> str1) {
        counter_words++;
    }
        
    File2 << "Кількість слів: " << counter_words << endl;
}
void col_sentences(string str1, ifstream& File1, ofstream& File2){
    int counter_sentences=0;
    while (File1 >> str1) {
        for(int i=0;i<str1.length();i++){
            if(str1[i]=='.' || str1[i]=='!' || str1[i]=='?'){
                counter_sentences++;
            }
        }
    }
        
    File2 << "Кількість речень: " << counter_sentences << endl;
}

void col_symbols(string str1, ifstream& File1, ofstream& File2){
    int counter_symbols=0;
    while (File1 >> str1) {
        counter_symbols+=str1.length();
    }
        
    File2 << "Кількість символів: " << counter_symbols << endl;
}

void words_repeat(string str1, ifstream& File1, ofstream& File2, string* arr){
    int size=0;
    while (File1 >> str1) {
        bool stop=false;
        for(int i=0;i<size;i++){
            if(arr[i]==clear_word(str1)){
                stop=true;
            }
        }
        if(stop==false){
            arr=AddElement(arr,size,clear_word(str1));
        }
    }
    int* arr_num = new int[size]();
    
    for(int i=0;i<size;i++){
        File1.clear();
        File1.seekg(0, ios::beg);
        while (File1 >> str1) {
            if(arr[i]==clear_word(str1)){
               arr_num[i]+=1;
            }
        }
    }    
    File2 << "Слова повторуються: " << endl;
    for(int i=0;i<size;i++){
        File2 << arr[i] << " " << arr_num[i] << endl;
    }
}
void words_repeat_sorted(string str1, ifstream& File1, ofstream& File2, string* arr){
    int size=0;
    while (File1 >> str1) {
        bool stop=false;
        for(int i=0;i<size;i++){
            if(arr[i]==clear_word(str1)){
                stop=true;
            }
        }
        if(stop==false){
            arr=AddElement(arr,size,clear_word(str1));
        }
    }
    int* arr_num = new int[size]();
    
    for(int i=0;i<size;i++){
        File1.clear();
        File1.seekg(0, ios::beg);
        while (File1 >> str1) {
            if(arr[i]==clear_word(str1)){
               arr_num[i]+=1;
            }
        }
    }    
    File2 << "Відсортовані: " << endl;
    BubbleSort_l(arr_num, size, arr);
    BubbleSort(arr_num, size);
    for(int i=0;i<size;i++){
        File2 << arr[i] << " " << arr_num[i] << endl;
    }
}
void most_repead_word(string str1, ifstream& File1, ofstream& File2, string* arr){
    int size=0;
    while (File1 >> str1) {
        bool stop=false;
        for(int i=0;i<size;i++){
            if(arr[i]==clear_word(str1)){
                stop=true;
            }
        }
        if(stop==false){
            arr=AddElement(arr,size,clear_word(str1));
        }
    }
    int* arr_num = new int[size]();
    
    for(int i=0;i<size;i++){
        File1.clear();
        File1.seekg(0, ios::beg);
        while (File1 >> str1) {
            if(arr[i]==clear_word(str1)){
               arr_num[i]+=1;
            }
        }
    }    
    
    BubbleSort_l(arr_num, size, arr);
    BubbleSort(arr_num, size);
    
    File2 << "Найповторюваніше слово: " << arr[0] << " повторюється " << arr_num[0] << " разів" << endl;

}
void all(string str1, ifstream& File1, ofstream& File2, string* arr){
    int counter_words=0;
    int counter_sentences=0;
    int counter_symbols=0;
    int size=0;
    while (File1 >> str1) {
        counter_symbols+=str1.length();
        bool stop=false;
        for(int i=0;i<size;i++){
            if(arr[i]==clear_word(str1)){
                stop=true;
            }
        }
        if(stop==false){
            arr=AddElement(arr,size,clear_word(str1));
        }
        counter_words++;
        for(int i=0;i<str1.length();i++){
            if(str1[i]=='.' || str1[i]=='!' || str1[i]=='?'){
                counter_sentences++;
            }
        }
    }
    int* arr_num = new int[size]();
    
    for(int i=0;i<size;i++){
        File1.clear();
        File1.seekg(0, ios::beg);
        while (File1 >> str1) {
            if(arr[i]==clear_word(str1)){
               arr_num[i]+=1;
            }
        }
    }

    
    File2 << "Кількість слів: " << counter_words << endl;
    File2 << "Кількість речень: " << counter_sentences << endl;
    File2 << "Кількість символів: " << counter_symbols << endl;
    
    File2 << "Слова повторуються: " << endl;
    for(int i=0;i<size;i++){
        File2 << arr[i] << " " << arr_num[i] << endl;
    }
    File2 << endl;
    File2 << "Відсортовані: " << endl;
    BubbleSort_l(arr_num, size, arr);
    BubbleSort(arr_num, size);
    for(int i=0;i<size;i++){
        File2 << arr[i] << " " << arr_num[i] << endl;
    }
    File2 << "Найповторюваніше слово: " << arr[0] << " повторюється " << arr_num[0] << " разів" << endl;
}

int main()
{
    srand(static_cast<int>(time(0)));
    string str1;
    ifstream File1("1.txt"); 
    ofstream File2("2.txt"); 
    int counter_words=0;
    int counter_sentences=0;
    int counter_symbols=0;
    int size=0;
    string* arr = nullptr;
    int choose=0;
    cout << "1 - кількість слів" << endl;
    cout << "2 - кількість речень" << endl;
    cout << "3 - кількість символів" << endl;
    cout << "4 - всі слова з кількістю повторень" << endl;
    cout << "5 - всі слова з кількістю повторень, відсортовані" << endl;
    cout << "6 - найповторюваніше слово" << endl;
    cout << "7 - все зразу" << endl;
    cout << "Введіть що хочите зробити: ";
    cin >> choose;
    if(choose==1){
        col_words(str1,File1,File2);
    }
    else if(choose==2){
        col_sentences(str1,File1,File2);
    }
    else if(choose==3){
        col_symbols(str1,File1,File2);
    }
    else if(choose==4){
        words_repeat(str1,File1,File2,arr);
    }
    else if(choose==5){
        words_repeat_sorted(str1,File1,File2,arr);
    }
    else if(choose==6){
        most_repead_word(str1,File1,File2,arr);
    }
    else if(choose==7){
        all(str1,File1,File2,arr);
    }
    else if(choose>7 || choose<=0){
        File2 << "Помилка";
    }
    
    return 0;
}

