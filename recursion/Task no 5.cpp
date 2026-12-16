//
//#include<iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//};
//
//void printlist(Node* head) {
//    if (head == NULL) {
//        cout << "NULL" << endl;
//        return;
//    }
//
//    cout << head->data << " ";
//    printlist(head->next);
//}
//
//Node* insertbeginning(Node* head, int value) {
//    Node* newnode = new Node();
//    newnode->data = value;
//    newnode->next = head;
//    return newnode;
//}
//
//Node* insertend(Node* head, int value) {
//    if (head == NULL) {
//        Node* newnode = new Node();
//        newnode->data = value;
//        newnode->next = NULL;
//        return newnode;
//    }
//
//    head->next = insertend(head->next, value);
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
//        newnode->data = value;
//        newnode->next = head;
//        return newnode;
//    }
//
//    if (head == NULL) {
//        cout << "Invalid Position!" << endl;
//        return head;
//    }
//
//    head->next = insertatposition(head->next, value, pos - 1);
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
//        delete head;
//        return temp;
//    }
//
//    head->next = deletevalue(head->next, value);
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
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteatposition(head->next, pos - 1);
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
//
//int main() {
//
//    Node* head = NULL;
//    int value, pos, choice;
//
//    cout << "1. Insert at Beginning" << endl;
//    cout << "2. Insert at End" << endl;
//    cout << "3. Insert at Position" << endl;
//    cout << "4. Delete by Value" << endl;
//    cout << "5. Delete at Position" << endl;
//    cout << "6. Search" << endl;
//    cout << "7. Print List" << endl;
//    cout << "8. Exit" << endl;
//
//    cout << "Enter your choice: ";
//    cin >> choice;
//
//    if (choice == 1) {
//        cout << "Enter value: ";
//        cin >> value;
//        head = insertbeginning(head, value);
//        printlist(head);
//    }
//
//    else if (choice == 2) {
//        cout << "Enter value: ";
//        cin >> value;
//        head = insertend(head, value);
//        printlist(head);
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
//        printlist(head);
//    }
//
//    else if (choice == 4) {
//        cout << "Enter value to delete: ";
//        cin >> value;
//
//        head = deletevalue(head, value);
//        printlist(head);
//    }
//
//    else if (choice == 5) {
//        cout << "Enter position: ";
//        cin >> pos;
//
//        head = deleteatposition(head, pos);
//        printlist(head);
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
//        printlist(head);
//    }
//
//    else if (choice == 8) {
//        cout << "Program ended!" << endl;
//    }
//
//    else {
//        cout << "Invalid choice!" << endl;
//    }
//
//    return 0;
//}
