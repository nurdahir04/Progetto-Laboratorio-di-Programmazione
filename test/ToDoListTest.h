//
// Created by ACER on 09/12/2025.
//

#ifndef TODO_LIST_TEST_H
#define TODO_LIST_TEST_H

#include "gtest/gtest.h"

#include "../ToDoList.h"
#include "../Task.h"
#include "../Observer.h"

// Dichiarazione incompleta (Forward declaration) del Mock Observer
class MockObserver;

// La classe Fixture (ToDoListTest)
class ToDoListTest : public ::testing::Test {
protected:
    // Oggetti di test condivisi (accessibili tramite TEST_F)
    ToDoList* list;
    MockObserver* mockObserver;

    // Prototipi dei metodi per l'inizializzazione e la pulizia
    void SetUp() override;
    void TearDown() override;
};

#endif // TODO_LIST_TEST_H