//
// Created by ACER on 08/12/2025.
//

#include "ListDisplayer.h"

#include <iostream>

void ListDisplayer::display(const std::vector<Task>& tasks) const {
    std::cout<<"\n The new list is: \n"<< MyList.getListName() <<"\n" <<std::endl;
    for (const auto& it:tasks) {
        std::cout<<"Task name : "<< it.task_name() << ", Deadline: "<< it.task_dead_line() << ", Completed: "<< (it.is_completed() ? "[V]" : "[X]")<<std::endl;
    }
    std::cout<<"-------------------------------------"<<std::endl;
}

void  ListDisplayer::update() {
    const std::vector<Task>& tasks=MyList.getTasks();
    display(tasks);

}
