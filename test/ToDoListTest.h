//
// Created by ACER on 09/12/2025.
//

#ifndef TODO_LIST_TEST_H
#define TODO_LIST_TEST_H

#include "gtest/gtest.h"

#include "../ToDoList.h"



class MockObserver;

// La classe Fixture (ToDoListTest)
class ToDoListTest : public ::testing::Test {
protected:

    ToDoList* list;
    MockObserver* mockObserver;


    void SetUp() override;
    void TearDown() override;
};

#endif // TODO_LIST_TEST_H