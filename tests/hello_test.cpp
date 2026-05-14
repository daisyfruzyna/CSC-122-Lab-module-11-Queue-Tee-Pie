#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"
#include "../src/queue.hpp"
#include "../src/cutie.hpp"


TEST_CASE( "it returns Hello World" ) {
    REQUIRE( hello() == "Hello World!" );
}
TEST_CASE("empty") {
    Queue<Cutie*> queue;
    Puppy puppy;
    REQUIRE( queue.size() == 0 );
    REQUIRE( queue.isEmpty() == true );
    queue.enqueue(&puppy);
    REQUIRE( queue.size() == 1 );
    REQUIRE( queue.isEmpty() == false );
}

TEST_CASE("full") {
    Queue<Cutie*> queue;
    Puppy puppy;
    Kitty kitty;
    REQUIRE( queue.size() == 0 );
    REQUIRE( queue.isFull() == false );
    for (int i = 0; i < 99; i++) {
        queue.enqueue(&puppy);
    }
    REQUIRE( queue.size() == 99 );
    REQUIRE( queue.isFull() == false );
        queue.enqueue(&kitty);
    REQUIRE( queue.size() == 100 );
    REQUIRE( queue.isFull() == true );
}

TEST_CASE("peek") {
    Queue<Cutie*> queue;
    Puppy puppy;
    Kitty kitty;
    PygmyMarmoset marmoset;
    // queue.push(one_dish);
    // queue.push(two_dish);
    // REQUIRE( queue.peek().get_description() == two_dish.get_description() );
    // REQUIRE( queue.pop().get_description() == two_dish.get_description() );
    // REQUIRE( queue.peek().get_description() == one_dish.get_description() );
    // REQUIRE( queue.pop().get_description() == one_dish.get_description() );
}
TEST_CASE("Generic Type") {
    Queue<Cutie*> queue;
    Puppy puppy;
    Kitty kitty;
    queue.enqueue(&puppy);
    queue.enqueue(&kitty);
    REQUIRE( queue.size() == 2 );
    REQUIRE( queue.isEmpty() == false );
    REQUIRE(queue.dequeue()->get_description() == puppy.get_description());
    REQUIRE(queue.dequeue()->get_description() == kitty.get_description());


    Queue<int> queueInt;
    int x = 1;
    int y = 2;
    queueInt.enqueue(x);
    queueInt.enqueue(y);
    REQUIRE( queueInt.size() == 2 );
    REQUIRE( queueInt.isEmpty() == false );

    REQUIRE(queueInt.dequeue() == x);
    REQUIRE(queueInt.dequeue() == y);
}

TEST_CASE("clear") {
    Queue<Cutie*> queue;
    Puppy puppy;
    Kitty kitty;
    PygmyMarmoset marmoset;
    REQUIRE( queue.size() == 0 );
    REQUIRE( queue.isEmpty() == true );
    queue.enqueue(&puppy);
    queue.enqueue(&kitty);
    REQUIRE( queue.size() == 2 );
    REQUIRE( queue.isEmpty() == false );
    queue.clear();
    REQUIRE( queue.size() == 0 );
    REQUIRE( queue.isEmpty() == true );
}