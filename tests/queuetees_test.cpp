#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/queuetees.hpp"
#include "../src/cutie.hpp"

TEST_CASE("QueueTees basic functionality", "[QueueTees]") {
    QueueTees queue;

    Puppy puppy;
    Kitty kitty;
    PygmyMarmoset marmoset;

    SECTION("Initial queue is empty") {
        REQUIRE(queue.size() == 0);
        REQUIRE(queue.dequeue() == nullptr);  // Dequeue from empty queue
    }

    SECTION("Enqueue works correctly") {
        REQUIRE(queue.enqueue(&puppy) == true);
        REQUIRE(queue.size() == 1);

        REQUIRE(queue.enqueue(&kitty) == true);
        REQUIRE(queue.size() == 2);

        REQUIRE(queue.enqueue(&marmoset) == true);
        REQUIRE(queue.size() == 3);
    }

    SECTION("Dequeue returns items in FIFO order") {
        queue.enqueue(&puppy);
        queue.enqueue(&kitty);
        queue.enqueue(&marmoset);

        Cutie* first = queue.dequeue();
        REQUIRE(first->get_description() == "Puppy: A fluffy puppy with big round eyes");

        Cutie* second = queue.dequeue();
        REQUIRE(second->get_description() == "Kitty: A tiny kitten with soft purrs");

        Cutie* third = queue.dequeue();
        REQUIRE(third->get_description() == "Pygmy Marmoset: A pocket-sized monkey with tiny hands");

        REQUIRE(queue.size() == 0);
        REQUIRE(queue.dequeue() == nullptr);  // Empty again
    }

    SECTION("Queue handles maximum size") {
        QueueTees smallQueue;

        // Enqueue up to MAX_SIZE (10)
        Puppy p[10];
        for (int i = 0; i < 10; i++) {
            REQUIRE(smallQueue.enqueue(&p[i]) == true);
        }

        // Queue should now be full
        REQUIRE(smallQueue.size() == 10);

        Puppy extra;
        REQUIRE(smallQueue.enqueue(&extra) == false); // Cannot enqueue more
    }
}
