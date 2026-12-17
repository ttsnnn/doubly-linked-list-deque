#include <iostream>
#include <Windows.h>
using namespace std;

struct Node {
    int value;      
    Node* prev;    
    Node* next;    

    Node(int val) : value(val), prev(nullptr), next(nullptr) {}
};

class Deque {
private:
    Node* head;  
    Node* tail;   
    int size;     

public:
    Deque() : head(nullptr), tail(nullptr), size(0) {}

    ~Deque() {
        clear();
    }

    void push_front(int val) {
        Node* newNode = new Node(val);
        if (empty()) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
        size++;
    }

    void push_back(int val) {
        Node* newNode = new Node(val);
        if (empty()) {
            head = tail = newNode;
        }
        else {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
        size++;
    }

    void pop_front() {
        if (empty()) {
            cout << "Дек порожній!\n";
            return;
        }
        Node* temp = head;
        if (head == tail) {
            head = tail = nullptr;
        }
        else {
            head = head->next;
            head->prev = nullptr;
        }
        temp->next = nullptr; 
        delete temp;
        size--;
    }

    void pop_back() {
        if (empty()) {
            cout << "Дек порожній!\n";
            return;
        }
        Node* temp = tail;
        if (head == tail) {
            head = tail = nullptr;
        }
        else {
            tail = tail->prev;
            tail->next = nullptr;
        }
        temp->prev = nullptr; 
        delete temp;
        size--;
    }

    int front() {
        if (empty()) {
            throw runtime_error("Дек порожній!");
        }
        return head->value;
    }

    int back() {
        if (empty()) {
            throw runtime_error("Дек порожній!");
        }
        return tail->value;
    }

    bool empty() {
        return size == 0;
    }

    int getSize() {
        return size;
    }

    void swapEnds() {
        if (size < 2) return;
        int temp = head->value;
        head->value = tail->value;
        tail->value = temp;
    }

    void reverse() {
        Node* current = head;
        Node* temp = nullptr;

        while (current != nullptr) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev; 
        }

        if (temp != nullptr) {
            temp = head;
            head = tail;
            tail = temp;
        }
    }

    bool contains(int val) {
        Node* current = head;
        while (current != nullptr) {
            if (current->value == val) return true;
            current = current->next;
        }
        return false;
    }

    void clear() {
        while (!empty()) {
            pop_front();
        }
    }

    void print() {
        Node* current = head;
        while (current != nullptr) {
            cout << current->value << " ";
            current = current->next;
        }
        cout << "\n";
    }
};

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Deque dq;
    int choice, val;

    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Додати елемент на початок\n";
        cout << "2. Додати елемент у кінець\n";
        cout << "3. Видалити перший елемент\n";
        cout << "4. Видалити останній елемент\n";
        cout << "5. Показати перший елемент\n";
        cout << "6. Показати останній елемент\n";
        cout << "7. Обміняти перший і останній\n";
        cout << "8. Перевірка, чи порожній дек\n";
        cout << "9. Отримати розмір деку\n";
        cout << "10. Розвернути дек\n";
        cout << "11. Перевірити наявність елемента\n";
        cout << "12. Очистити дек\n";
        cout << "13. Вивести всі елементи\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введіть число: ";
            cin >> val;
            dq.push_front(val);
            break;
        case 2:
            cout << "Введіть число: ";
            cin >> val;
            dq.push_back(val);
            break;
        case 3:
            dq.pop_front();
            break;
        case 4:
            dq.pop_back();
            break;
        case 5:
            try {
                cout << "Перший елемент: " << dq.front() << endl;
            }
            catch (exception& e) {
                cout << e.what() << endl;
            }
            break;
        case 6:
            try {
                cout << "Останній елемент: " << dq.back() << endl;
            }
            catch (exception& e) {
                cout << e.what() << endl;
            }
            break;
        case 7:
            dq.swapEnds();
            cout << "Елементи після обміну: ";
            dq.print();
            break;
        case 8:
            cout << (dq.empty() ? "Дек порожній\n" : "Дек НЕ порожній\n");
            break;
        case 9:
            cout << "Розмір деку: " << dq.getSize() << endl;
            break;
        case 10:
            dq.reverse();
            cout << "Елементи після розвороту: ";
            dq.print();
            break;
        case 11:
            cout << "Введіть число: ";
            cin >> val;
            cout << (dq.contains(val) ? "Елемент є у деку\n" : "Елемента немає\n");
            break;
        case 12:
            dq.clear();
            cout << "Дек очищено\n";
            break;
        case 13:
            cout << "Елементи деку: ";
            dq.print();
            break;
        case 0:
            cout << "Вихід з програми...\n";
            break;
        default:
            cout << "Невірний вибір!\n";
        }
    } while (choice != 0);

    return 0;
}
