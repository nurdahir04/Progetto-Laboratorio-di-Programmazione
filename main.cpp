#include <iostream>

#include "ListDisplayer.h"
#include "ToDoList.h"

int main()
{
    std::cout <<"Creating a new ToDoList:... " << std::endl;
    ToDoList MyList("List1");
    ListDisplayer ListMonitrer(MyList);
    const Task task1 ("Porta il cane fuori", "09/12/2025");
    std::cout <<" Adding new tasks:... " << std::endl;
    MyList.addTask(task1);
    const Task task2 ("Appuntamento dal dentista", "17/12/2025");
    std::cout <<" Adding new tasks:... " << std::endl;
    MyList.addTask(task2);
    const Task task3 ("Esame di Basi di Dati","09/01/2026");
    std::cout <<" Adding new tasks:... " << std::endl;
    MyList.addTask(task3);
    const Task task4 ("Compra lampadine per camera da letto", "19/04/2026");
    std::cout <<" Adding new tasks:... " << std::endl;
    MyList.addTask(task4);
    MyList.deleteTask(3);
    MyList.completeTask(1);

    return 0;
}
