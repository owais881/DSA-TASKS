//
//#include<iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node* prev;
//};
//
//void printforward(Node* head) {
//    if (head == NULL) {
//        cout << "NULL" << endl;
//        return;
//    }
//
//    cout << head->data << " ";
//    printforward(head->next);
//}
//
//Node* gettail(Node* head) {
//    if (head == NULL || head->next == NULL) {
//        return head;
//    }
//
//    return gettail(head->next);
//}
//
//void printreverse(Node* head) {
//    if (head == NULL) {
//        return;
//    }
//
//    printreverse(head->next);
//    cout << head->data << " ";
//}
//
//Node* insertbeginning(Node* head, int value) {
//    Node* newnode = new Node();
//
//    newnode->data = value;
//    newnode->prev = NULL;
//    newnode->next = head;
//
//    if (head != NULL) {
//        head->prev = newnode;
//    }
//
//    return newnode;
//}
//
//Node* insertend(Node* head, int value) {
//    if (head == NULL) {
//        Node* newnode = new Node();
//
//        newnode->data = value;
//        newnode->next = NULL;
//        newnode->prev = NULL;
//
//        return newnode;
//    }
//
//    head->next = insertend(head->next, value);
//    head->next->prev = head;
//
//    return head;
//}
//
//Node* insertatposition(Node* head, int value, int pos) {
//    if (pos < 1) {
//        cout << "Invalid Position!" << endl;
//        return head;
//    }
//
//    if (pos == 1) {
//        Node* newnode = new Node();
//
//        newnode->data = value;
//        newnode->prev = NULL;
//        newnode->next = head;
//
//        if (head != NULL) {
//            head->prev = newnode;
//        }
//
//        return newnode;
//    }
//
//    if (head == NULL) {
//        cout << "Invalid Position!" << endl;
//        return NULL;
//    }
//
//    head->next = insertatposition(head->next, value, pos - 1);
//
//    if (head->next != NULL) {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//Node* deletevalue(Node* head, int value) {
//    if (head == NULL) {
//        cout << "Value not found!" << endl;
//        return NULL;
//    }
//
//    if (head->data == value) {
//        Node* temp = head->next;
//
//        if (temp != NULL) {
//            temp->prev = NULL;
//        }
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deletevalue(head->next, value);
//
//    if (head->next != NULL) {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//Node* deleteatposition(Node* head, int pos) {
//    if (head == NULL || pos < 1) {
//        cout << "Invalid Position!" << endl;
//        return head;
//    }
//
//    if (pos == 1) {
//        Node* temp = head->next;
//
//        if (temp != NULL) {
//            temp->prev = NULL;
//        }
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteatposition(head->next, pos - 1);
//
//    if (head->next != NULL) {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//int search(Node* head, int value, int pos = 1) {
//    if (head == NULL) {
//        return -1;
//    }
//
//    if (head->data == value) {
//        return pos;
//    }
//
//    return search(head->next, value, pos + 1);
//}
//
//bool palindrome(Node* front, Node* rear) {
//    if (front == NULL || rear == NULL) {
//        return true;
//    }
//
//    if (front == rear || front->prev == rear) {
//        return true;
//    }
//
//    if (front->data != rear->data) {
//        return false;
//    }
//
//    return palindrome(front->next, rear->prev);
//}
//
//void menu(Node*& head) {
//    int choice, value, pos;
//
//    cout << "\n1. Insert at Beginning" << endl;
//    cout << "2. Insert at End" << endl;
//    cout << "3. Insert at Position" << endl;
//    cout << "4. Delete by Value" << endl;
//    cout << "5. Delete at Position" << endl;
//    cout << "6. Search" << endl;
//    cout << "7. Print Forward" << endl;
//    cout << "8. Print Reverse" << endl;
//    cout << "9. Check Palindrome" << endl;
//    cout << "10. Exit" << endl;
//
//    cout << "Enter your choice: ";
//    cin >> choice;
//
//    if (choice == 1) {
//        cout << "Enter value: ";
//        cin >> value;
//
//        head = insertbeginning(head, value);
//        printforward(head);
//    }
//
//    else if (choice == 2) {
//        cout << "Enter value: ";
//        cin >> value;
//
//        head = insertend(head, value);
//        printforward(head);
//    }
//
//    else if (choice == 3) {
//        cout << "Enter value: ";
//        cin >> value;
//
//        cout << "Enter position: ";
//        cin >> pos;
//
//        head = insertatposition(head, value, pos);
//        printforward(head);
//    }
//
//    else if (choice == 4) {
//        cout << "Enter value to delete: ";
//        cin >> value;
//
//        head = deletevalue(head, value);
//        printforward(head);
//    }
//
//    else if (choice == 5) {
//        cout << "Enter position: ";
//        cin >> pos;
//
//        head = deleteatposition(head, pos);
//        printforward(head);
//    }
//
//    else if (choice == 6) {
//        cout << "Enter value to search: ";
//        cin >> value;
//
//        int result = search(head, value);
//
//        if (result != -1) {
//            cout << "Value found at position: " << result << endl;
//        }
//        else {
//            cout << "Value not found!" << endl;
//        }
//    }
//
//    else if (choice == 7) {
//        cout << "Forward List: ";
//        printforward(head);
//    }
//
//    else if (choice == 8) {
//        cout << "Reverse List: ";
//        printreverse(head);
//        cout << "NULL" << endl;
//    }
//
//    else if (choice == 9) {
//        Node* rear = gettail(head);
//
//        if (palindrome(head, rear)) {
//            cout << "List is Palindrome!" << endl;
//        }
//        else {
//            cout << "List is NOT Palindrome!" << endl;
//        }
//    }
//
//    else if (choice == 10) {
//        cout << "Program Ended!" << endl;
//        return;
//    }
//
//    else {
//        cout << "Invalid Choice!" << endl;
//    }
//
//    menu(head);
//}
//
//int main() {
//    Node* head = NULL;
//
//    menu(head);
//
//    return 0;
//}
