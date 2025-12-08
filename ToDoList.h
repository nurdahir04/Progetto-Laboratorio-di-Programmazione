//
// Created by ACER on 08/12/2025.
//

#ifndef TODOLIST_H
#define TODOLIST_H
#include <list>
#include <string>
#include <vector>

#include "Observer.h"
#include "Task.h"


class ToDoList {
private:
    std::string ListName;
    std::vector<Task> TaskList;
    std::list<Observer> Observers;
public:
explicit ToDoList(std::string& ListID):ListName(ListID){}
    void notify();
    void registerObs(Observer* newObs);
    void detachObs(Observer* OBS);
    void setListName(std::string& newName);
    const std::vector<Task>& getTasks() const;
    void addTask(std::string& name, std::string& date);
    void completeTask(size_t ID);
    void deleteTask(size_t ID);



};



#endif //TODOLIST_H
