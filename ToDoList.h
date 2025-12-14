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
    std::list<Observer*> Observers;
public:
explicit ToDoList( const std::string& ListID):ListName(ListID){}


    void notify() const;
    void registerObs(Observer* newObs);
    void detachObs(Observer* OBS);
    const std::string& getListName() const ;
    void setListName(const std::string& newName);
    const std::vector<Task>& getTasks() const;
    void addTask(const Task& newTask);
    void completeTask(size_t ID);
    void deleteTask(size_t ID);
    void renameTask(size_t ID, const std::string& newName);
    void filterTasksByDate(const std::string& date) const;
    void showAllTasks() const;



};



#endif //TODOLIST_H
