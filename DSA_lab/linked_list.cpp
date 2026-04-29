#include <iostream>
#include <algorithm>
using namespace std;

class Node {
  public:
    int info;
    Node *next;
};

class List:public Node {
  Node *first, *last;
  public:
    List() {
      first = last = NULL;
    }
    void create() {
      Node *temp = new Node;
      int n;
      cout << "\nEnter an Element: ";
      cin >> n;
      temp -> info = n;
      temp -> next = NULL;
      if (first == NULL) {
        first = last = temp;
      }
      else {
        last -> next = temp;
        last = temp;
      }
    }
    void insert() {
      Node *prev, *cur;
      prev = NULL;
      cur = first;
      int count = 1, pos, ch, n;
      Node *temp = new Node;
      cout << "\nEnter an Element: ";
      cin >> n;
      temp -> info = n;
      temp -> next = NULL;
      cout << "\nINSERT AS\n1. FIRST NODE\n2. LAST NODE\n3. IN BETWEEN FIRST & LAST NODES\nEnter your Choice: ";
      cin >> ch;
      switch (ch)
      {
      case 1:
        temp -> next = first;
        first = temp;
        break;
      case 2:
        last -> next = temp;
        temp = NULL;
        break;
      case 3:
        cout << "Enter the Position to Insert: ";
        cin >> pos;
        while (count != pos) {
          prev = cur;
          cur = cur -> next;
          count++;
        }
        if (count == pos) {
          prev -> next = temp;
          temp -> next = cur;
        }
        else 
          cout << "\nNot Able to Insert";
        break;
      }
    }
    void delet() {
      Node *prev = NULL, *cur = first;
      int count = 1, pos, ch;
      cout << "\nDELETE\n1. FIRST NODE\n2. LAST NODE\n3. IN BETWEEN FIRST & LAST NODES\nEnter your Choice: ";
      cin >> ch;
      switch (ch) {
      case 1:
        if (first!=NULL) {
          cout << "\nDeleted Element is: " << first -> info;
          first = first -> next;
        }
        else
          cout << "\nNot Able to Delete";
        break;
      case 2:
        while (cur!=last) {
          prev = cur;
          cur = cur -> next;
        }
        if (cur == last) {
          cout << "\nDeleted Element is: "<< cur -> info;
          prev -> next = NULL;
          last = prev;
        }
        else 
          cout << "\nNot Able to Delete";
      case 3:
        cout << "Enter the Position of Deletion: ";
        cin >> pos;
        while (count != pos) {
          prev = cur;
          cur = cur -> next;
          count++;
        }
        if (count == pos) {
          cout << "\nDeleted Element is: " << cur -> info;
          prev -> next = cur -> next;
        }
        else 
          cout << "\nNot Able to Delete";
        break;
      }
    }
    void display() {
      Node *temp = first;
      if(temp == NULL) 
        cout << "\nList is Empty";
      while (temp != NULL) {
        cout << temp -> info << " --> ";
        temp = temp -> next;
      }
      cout << "NULL";
    }
    void serach() {
      int value, pos = 0;
      bool flag = false;
      if(first == NULL) {
        cout << "List is Empty";
        return;
      }
      cout << "Enter the Value to be Searched: ";
      cin >> value;
      Node *temp;
      temp = first;
      while (temp != NULL) {
        pos++;
        if(temp -> info == value) {
          flag = true;
          cout << "Element " << value << " is found at " << pos << "Position";
          return;
        }
        temp = temp -> next;
      }
      if(!flag) 
        cout << "Element " << value << " not found in the List";
    }
};

int main() {
  List l;
  int ch;
  while (1) {
    cout << "\n**** MENU ****\n1. CREATE\n2. INSERT\n3. DELETE\n4. SEARCH\n5. DISPLAY\n6. EXIT\nEnter your Choice: ";
    cin >> ch;
    switch (ch)
    {
    case 1:
      l.create();
      break;
    case 2:
      l.insert();
      break;
    case 3:
      l.delet();
    break;
    case 4:
      l.serach();
      break;
    case 5:
      l.display();
      break;
    case 6:
      return 0;
    default:
      cout << "Invalid Choice!";
    }
  }
  return 0;
}