#include <iostream>
using namespace std;

class Node
{
public:
    int Elements;
    Node *Next;
    Node(int Elements)
    {
        this->Elements = Elements;
        this->Next = nullptr;
    }};

class Linked
{
public:
    Node *Head;
    int count;

    Linked(){
        Head = nullptr;
        count = 0;
    }
    void addFrom(int Elements){
            Node *newNode *(elements);
            newNode->Next =*this->Head;
            this->Head = newNode;
            this->count++;
    }
    void fetch(){
        Node ptr = *this->Head;
        while (ptr != nullptr)
        {
            cout << ptr->Elements <<"   ";
            ptr = ptr->Next;
        }}};
        

int main(int argc, char const argv[])
{
    Linked l1;
    int cho, Elements, position;
    do{
        cout << "1 insert" << endl;
        cout << "2 Fatch" << endl;
        cout << "3 Sorting" << endl;
        cin >> cho;

        switch (cho)
        {
        case 1:
            cout << "Enter the Elements" << endl;
            cin >> Elements;
            l1.addFrom(Elements);
        case 2:
            cout << "Elements := ";
            l2.fetch(Elements);
        case 0:
            cout << "Exit" << endl;
        default:
            cout << "Invalid Input" << endl;
        }
    } while (cho != 0);
}
