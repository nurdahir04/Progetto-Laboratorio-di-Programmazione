//
// Created by ACER on 08/12/2025.
//

#ifndef TASK_H
#define TASK_H
#include <string>


class Task {
private:
    std::string TaskName;
    bool isCompleted=false;
    std::string TaskDeadLine;
public:
    explicit Task(const std::string& ID, const std::string& date):TaskName(ID),TaskDeadLine(date){}

     const std::string & task_name() const {
        return TaskName;
    }

    void set_task_name(const std::string &task_name) {
        TaskName = task_name;
    }

     bool is_completed() const {
        return isCompleted;
    }

    void  set_is_completed() {
        isCompleted =true
        ;
    }

     const std::string & task_dead_line() const {
        return TaskDeadLine;
    }

    void set_task_dead_line(const std::string &task_dead_line) {
        TaskDeadLine = task_dead_line;
    }

    void setStatus(bool status) {
        isCompleted = status;
    }
};



#endif //TASK_H
