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
      cout << "Enter an Element: ";
      cin >> n;
      temp -> info = n;
      temp -> next = NULL;
      if (first == NULL) {
        first = last = temp;
        last -> next = first;
      }
      else {
        last -> next = temp;
        last = temp;
        last -> next = first;
      }
    }
    void insert() {
      Node *prev, *cur;
      prev = NULL;
      cur = first;
      int count = 1, pos, ch, n;
      Node *temp = new Node;
      cout << "Enter an Element: ";
      cin >> n;
      temp -> info = n;
      temp -> next = NULL;
      cout << "INSERT AS\n1. FIRST NODE\n2. LAST NODE\n3. IN BETWEEN FIRST & LAST NODES\nEnter your Choice: ";
      cin >> ch;
      switch (ch)
      {
      case 1:
        temp -> next = first;
        first = temp;
        last -> next = first;
        break;
      case 2:
        last -> next = temp;
        last = temp;
        last -> next = first;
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
      cout << "DELETE\n1. FIRST NODE\n2. LAST NODE\n3. IN BETWEEN FIRST & LAST NODES\nEnter your Choice: ";
      cin >> ch;
      switch (ch) {
      case 1:
        if (first!=NULL) {
          cout << "Deleted Element is: " << first -> info << endl;
          first = first -> next;
          last -> next = first;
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
          cout << "Deleted Element is: "<< cur -> info << endl;
          prev -> next = first;
          last = prev;
        }
        else 
          cout << "\nNot Able to Delete";
        break;
      case 3:
        cout << "Enter the Position of Deletion: ";
        cin >> pos;
        while (count != pos) {
          prev = cur;
          cur = cur -> next;
          count++;
        }
        if (count == pos) {
          cout << "Deleted Element is: " << cur -> info << endl;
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
        cout << "List is Empty";
      do {
        cout << temp -> info << " --> ";
        temp = temp -> next;
      } while (temp != first);
	  cout << "(first)" << endl;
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
      do{
        pos++;
        if(temp -> info == value) {
          flag = true;
          cout << "Element " << value << " is found at " << pos << " Position" << endl;
          return;
        } 
        temp = temp -> next;
      } while(temp != first);
      if(!flag) 
        cout << "Element " << value << " not found in the List" << endl;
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
