//
// Created by ACER on 08/12/2025.
//

#include "ToDoList.h"

#include <iostream>

void ToDoList::notify() {
    for(auto& it: Observers)
        it->update();
}

void ToDoList::registerObs(Observer *newObs) {
    Observers.push_back(newObs);
}

void ToDoList::detachObs(Observer *OBS) {
    Observers.remove(OBS);
}

const std::string & ToDoList::getListName() const {
    return ListName;
}
void ToDoList::setListName(const std::string &newName) {
    ListName=newName;
}

const std::vector<Task> & ToDoList::getTasks() const {
        return TaskList;
}

void ToDoList::addTask(const Task &newTask) {
    TaskList.push_back(newTask);
    notify();
}

void ToDoList::deleteTask(size_t ID) {
    if(ID>=TaskList.size()){
        std::cerr<<" Task ID is not in the list "<<std::endl;
    return;
    }
    TaskList.erase(TaskList.begin()+ID);
    notify();
    std::cout<<" Task ["<<ID<<"] has been deleted "<<std::endl;
}

void ToDoList::completeTask(size_t ID) {
    TaskList[ID].set_is_completed();
    notify();
    std::cout<<" Task ["<<ID<<"] has been completed "<<std::endl;
}



