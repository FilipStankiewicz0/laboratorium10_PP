#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();

struct Node { //kod 10_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr; //globalny wskaznik zawsze pokazujacy pierszy wezel
Node* lastAdded;

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        lastAdded = newNode;
    } 
    else {
        lastAdded->next = newNode;
        lastAdded = newNode;
    }
}

void deleteElement(int key) {
 // Node* elementToRemove = 
}

void displayList() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}

void menu() {
	cout << "Menu:" << endl;
	cout << "1 - dodaj nowy element" << endl;
    cout << "2 - usun element" << endl;
	cout << "3 - pokaz liste" << endl;
    cout << "9 - wyjdz z programu" << endl;
}

int main() {
    int n, key, wybor;
    string data;
    cout << "Enter the number of nodes: ";
    cin >> n;


    do {
        menu();
        cout << endl << "Wybierz opcje: ";
        cin >> wybor;
        
        switch (wybor) {
        case 1:
			cout << "Enter key and data for node: " << endl;
            cout << "Please write integer number: ";
            cin >> key;
            cout << "Please write any string: ";
            cin >> data;
            insertNode(key, data);
            break;
        case 2: 
            displayList();
            cout << "Please choose key: ";
            cin >> key;
            deleteElement(key);
            break;
        case 3:
            cout << "The entire list:" << endl;
            displayList();
            break;
        case 9:
            cout << "Exiting program." << endl;
			break;
        default:
            cout << "Invalid option. Exiting program." << endl;
			break;
        }

        cout << endl << endl << "Wcisnij Enter aby kontynuowac. ";
        cin.ignore();
        cin.get();
        system("cls");

	} while (wybor == 1 || wybor == 2 || wybor == 3);

    /* for (int i = 0; i < n; i++) {
        cout << "Enter key and data for node " << i + 1 << ": " << endl;
        cout << "Please write integer number: ";
        cin >> key;
        cout << "Please write any string: ";
        cin >> data;
        insertNode(key, data);
    } */
}
