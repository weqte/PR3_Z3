#include <iostream>
#include <fstream>
#include "MyClass.h"
#include <vector>
#include <string>

using namespace std;

int main() {
    vector<MyClass> people;
    
    ifstream fin("people.txt");
    
    if (!fin) {
        cout << "Файл people.txt не найден. Начинаем с пустого списка." << endl;
    } else {
        cout << "=== Люди из файла ===" << endl;
        string line;
        
        while (getline(fin, line)) {
            cout << line << endl;
            
            int posSlash1 = line.find('/');
            if (posSlash1 == string::npos) continue;
            
            int posSlash2 = line.find('/', posSlash1 + 1);
            if (posSlash2 == string::npos) continue;
            
            string name = line.substr(0, posSlash1);
            string maleStr = line.substr(posSlash1 + 1, posSlash2 - posSlash1 - 1);
            string highStr = line.substr(posSlash2 + 1);
            
            char male = maleStr[0];
            int high = stoi(highStr);
            
            MyClass person;
            person.setDate(name, male, high);
            people.push_back(person);
        
        }
        fin.close();
    }
    
    cout << "\nВведите кол-во людей, которых хотите добавить: " << endl;
    int b;
    cin >> b;
    
    int oldCount = people.size();
    
    for (int j = 0; j < b; j++) {
        cout << "\nНовый человек " << (j + 1) << ":" << endl;
        MyClass person;
        person.printa();
        people.push_back(person);
    }
    
    cout << "\nВсе люди:" << endl;
    for (int j = 0; j < people.size(); j++) {
        cout << "Человек " << (j + 1) << ": ";
        people[j].print();
    }
    
    ofstream fout("people.txt", ios_base::app);
    
    if (!fout) {
        cout << "Ошибка открытия файла для записи!" << endl;
        return 1;
    }
    
    for (int j = oldCount; j < people.size(); j++) {
        fout << people[j].getName() << "/"
             << people[j].getMale() << "/"
             << people[j].getHigh() << endl;
    }
    
    fout.close();
    cout << "\nНовые данные успешно записаны в файл people.txt" << endl;
    
    return 0;
}