#include <iostream>
#include <string>

using namespace std;

class Etudiant {
public:  // يجب أن تكون الأعضاء public لتتمكن من الوصول إليها من الدوال
    string name;
    string lastname;
    int age;
    Etudiant* suivent;
};

Etudiant* createNode(Etudiant* newNode) {
    newNode = new Etudiant();
    Etudiant* current = newNode;
    cout << "Enter your Name: ";
    cin >> current->name;
    cout << "Enter your LastName: ";
    cin >> current->lastname;
    cout << "Enter your Age: ";
    cin >> current->age;
    return newNode;
}

void addNodeToEnd(Etudiant* &Tete , Etudiant* &newNode) {
    if(Tete == NULL) {
        Tete = newNode;
        return;
    }
    Etudiant* courrent = Tete;
    while(courrent->suivent != NULL) {
        courrent = courrent->suivent;
    }
    courrent->suivent = newNode;
    newNode->suivent = NULL;
}

void CreateList(Etudiant* &Tete) {  // تم التعديل لتمرير المؤشر بالإشارة
    int choice;
    Etudiant* current = NULL;
    Tete = new Etudiant();
    current = Tete;
    
    do {
        cout << "Enter your Name: ";
        cin >> current->name;
        cout << "Enter your LastName: ";
        cin >> current->lastname;
        cout << "Enter your Age: ";
        cin >> current->age;
        
        cout << "To add another node enter 1, to finish enter 2: ";
        cin >> choice;
        
        if(choice == 1) {
            current->suivent = new Etudiant();  // إنشاء عقدة جديدة
            current = current->suivent;         // الانتقال للعقدة الجديدة
            current->suivent = NULL;           // تهيئة المؤشر التالي
        } else {
            current->suivent = NULL;
        }
    } while(choice == 1);  // التعديل هنا لتصحيح الشرط
}

void printList(Etudiant* Tete) {
    Etudiant* current = Tete;
    while(current != NULL) {
        cout << current->name << "\t";
        cout << current->lastname << "\t";
        cout << current->age << "\t";
        cout << "\n";
        current = current->suivent;
    }
}

int main() {
    Etudiant* Etu1 = NULL;
    CreateList(Etu1);
    Etudiant* node;
    node = createNode(node);
    addNodeToEnd(Etu1 , node);
    printList(Etu1);
    // يجب عليك تحرير الذاكرة هنا (delete جميع العقد)
    
    return 0;
}