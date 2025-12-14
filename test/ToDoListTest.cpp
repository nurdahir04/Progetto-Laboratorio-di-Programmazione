//
// Created by ACER on 09/12/2025.
//

#include "ToDoListTest.h"
#include "gtest/gtest.h"
#include <iostream>


class MockObserver : public Observer {
public:
    int update_count = 0;

    void update() override {
        update_count++;
    }
};


void ToDoListTest::SetUp() {
    list = new ToDoList("Test Fixture List");
    mockObserver = new MockObserver();
    list->registerObs(mockObserver);
    }


void ToDoListTest::TearDown() {
    list->detachObs(mockObserver);
    delete list;
    delete mockObserver;
    list = nullptr;
    mockObserver = nullptr;
}

// TEST SEMPLICI

// TEST sulla classe Task

//Teest su corretteza costruttore classe Task
TEST(TaskTest, ConstructorFunctionCorrectly) {
    std::string expectedTitle = "Fare la spesa";
    std::string expectedDeadline = "09/12/2025";

    Task t(expectedTitle, expectedDeadline);

    ASSERT_EQ(t.task_name(), expectedTitle);
    ASSERT_EQ(t.task_dead_line(), expectedDeadline);


    ASSERT_FALSE(t.is_completed());
}

//Test su cambimaento stato completamento task
TEST(TaskTest, SetCompletionStatus) {
    Task t("Test completamento", "09/12/2025");
    ASSERT_FALSE(t.is_completed());

    t.set_is_completed();
    ASSERT_TRUE(t.is_completed());

    t.setStatus(false);
    ASSERT_FALSE(t.is_completed());
}

//Test su modifica  task
TEST(TaskTest, ModifyTaskAttributes) {
    Task t("Iniziale", "09/12/2025");

    t.set_task_name("Modificato");
    t.set_task_dead_line("10/01/2026");

    ASSERT_EQ(t.task_name(), "Modificato");
    ASSERT_EQ(t.task_dead_line(), "10/01/2026");
}

//------------------------------------------------------------------------
// TEST sulla classe MockObserver

// Test sul corretto funzionamento del metodo update
TEST(MockObserverTest, UpdateMethodIncrementsCount) {
    MockObserver mockObs;

    ASSERT_EQ(mockObs.update_count, 0);

    mockObs.update();
    ASSERT_EQ(mockObs.update_count, 1);

    mockObs.update();
    mockObs.update();
    ASSERT_EQ(mockObs.update_count, 3);
}

// Test su chiamate multlipe al metodo update
TEST(MockObserverTest, MultipleUpdates) {
    MockObserver mockObs;

    for (int i = 0; i < 5; ++i) {
        mockObs.update();
    }

    ASSERT_EQ(mockObs.update_count, 5);
}
//------------------------------------------------------------------------

//   TEST (Usando TEST_F)

// Test su corretta inizializzazione della lista
TEST_F(ToDoListTest, ListInitializesEmpty) {
    ASSERT_TRUE(list->getTasks().empty());

}

// Test su aggiunta task e notifica observer
TEST_F(ToDoListTest, AddTaskNotifiesObserverOnce) {
    ASSERT_EQ(mockObserver->update_count, 0);

    Task t1("Task Notifica", "09/12/2025");
    list->addTask(t1);


    ASSERT_EQ(mockObserver->update_count, 1);
    ASSERT_EQ(list->getTasks().size(), 1);
}

// Test su completamento task e notifica observer
TEST_F(ToDoListTest, CompleteTaskChangesStateAndNotifies) {
    Task t1("Task Stato", "09/12/2025");
    list->addTask(t1);

    list->completeTask(0); //NOTA: ricrodarsi che l'ID della prima task è 0 , perché i vettori hanno come primo indice 0


    ASSERT_EQ(mockObserver->update_count, 2);


    ASSERT_TRUE(list->getTasks()[0].is_completed());
}
// Test su cancellazione task e corretta notifica observer
 TEST_F(ToDoListTest, DeleteTaskRemovesTaskAndNotifies) {
    Task t1("Task Da Cancellare", "09/12/2025");
    list->addTask(t1);

    list->deleteTask(0); //NOTA: ricrodarsi che l'ID della prima task è 0 , perché i vettori hanno come primo indice 0
    ASSERT_TRUE(list->getTasks().empty());
    ASSERT_EQ(mockObserver->update_count, 2);
}

// Test su rinominare task e notifica observer
TEST_F(ToDoListTest, RenameTaskUpdatesNameAndNotifies) {
    Task t1("Vecchio Nome", "09/12/2025");
    list->addTask(t1);
    list->renameTask(0, "Nuovo Nome");
    ASSERT_EQ(list->getTasks()[0].task_name(), "Nuovo Nome");
    ASSERT_EQ(mockObserver->update_count, 2);
}
//------------------------------------------------------------------------


// Main per eseguire tutti i test
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}