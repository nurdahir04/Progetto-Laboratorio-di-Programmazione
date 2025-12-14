//
// Created by ACER on 08/12/2025.
//

#ifndef LISTDISPLAYER_H
#define LISTDISPLAYER_H
#include "Observer.h"
#include "ToDoList.h"


class ListDisplayer : public Observer{
private:
    ToDoList& MyList;

public:
    explicit ListDisplayer(ToDoList& MyList_tr): MyList(MyList_tr) {
        MyList.registerObs(this);
    }
    void display(const std::vector<Task>& tasks)  const;
    void update() override;

};



#endif //LISTDISPLAYER_H
