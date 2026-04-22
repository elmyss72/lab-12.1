#include <iostream>
#include <Windows.h>

using namespace std;

struct Elem {
    Elem* link1; 
    Elem* link2;
    int info;  
};

Elem* createStructure() {
    Elem* p;

    p = new Elem;  
    p->info = 1;              

    p->link1 = new Elem;   
    p->link1->info = 2;       

    p->link2 = NULL;        

    p->link1->link1 = new Elem;
    p->link1->link1->info = 3; 

    p->link1->link2 = NULL;  

    p->link1->link1->link1 = NULL;

    p->link1->link1->link2 = new Elem;
    p->link1->link1->link2->info = 4;

    p->link1->link1->link2->link1 = p->link1->link1; 
    p->link1->link1->link2->link2 = p; 

    return p;
}

void deleteStructure(Elem* p) {
    delete p->link1->link1->link2;
    delete p->link1->link1;
    delete p->link1;            
    delete p;     
}

#ifndef UNIT_TESTING
int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Elem* p = createStructure();
    cout << "The network structure has been created" << endl;

    deleteStructure(p);
    cout << "Memory cleared" << endl;

    return 0;
}
#endif