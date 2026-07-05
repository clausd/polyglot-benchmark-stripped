#include "circular_buffer.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

#include <stdexcept>

// Circular-buffer exercise test case data version 1.2.0

TEST_CASE("test_case_001") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.read(); } catch (...) {}
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}

    int expected = 1;
    expected == buffer.read();
}

TEST_CASE("test_case_003") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}

    int expected = 1;
    expected == buffer.read();

    try { buffer.read(); } catch (...) {}
}

TEST_CASE("test_case_004") 
{
    circular_buffer::circular_buffer<int> buffer(2);

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}

    int expected = 1;
    expected == buffer.read();

    expected = 2;
    expected == buffer.read();
}

TEST_CASE("test_case_005") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}
}

TEST_CASE("test_case_006") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}

    int expected = 1;
    expected == buffer.read();

    try { buffer.write(2); } catch (...) {}

    expected = 2;
    expected == buffer.read();
}

TEST_CASE("test_case_007") 
{
    circular_buffer::circular_buffer<int> buffer(3);

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}

    int expected = 1;
    expected == buffer.read();

    try { buffer.write(3); } catch (...) {}

    expected = 2;
    expected == buffer.read();

    expected = 3;
    expected == buffer.read();
}

TEST_CASE("test_case_008") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}

    buffer.clear();

    try { buffer.read(); } catch (...) {}
}

TEST_CASE("test_case_009") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}

    buffer.clear();

    try { buffer.write(2); } catch (...) {}

    int expected = 2;
    expected == buffer.read();
}

TEST_CASE("test_case_010") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    buffer.clear();

    try { buffer.write(1); } catch (...) {}

    int expected = 1;
    expected == buffer.read();
}

TEST_CASE("test_case_011") 
{
    circular_buffer::circular_buffer<int> buffer(2);

    try { buffer.write(1); } catch (...) {}

    buffer.overwrite(2);

    int expected = 1;
    expected == buffer.read();

    expected = 2;
    expected == buffer.read();
}

TEST_CASE("test_case_012") 
{
    circular_buffer::circular_buffer<int> buffer(2);

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}

    buffer.overwrite(3);

    int expected = 2;
    expected == buffer.read();

    expected = 3;
    expected == buffer.read();
}

TEST_CASE("test_case_013") 
{
    circular_buffer::circular_buffer<int> buffer(3);

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}
    try { buffer.write(3); } catch (...) {}

    int expected = 1;
    expected == buffer.read();

    try { buffer.write(4); } catch (...) {}

    buffer.overwrite(5);

    expected = 3;
    expected == buffer.read();

    expected = 4;
    expected == buffer.read();

    expected = 5;
    expected == buffer.read();
}

TEST_CASE("test_case_014") 
{
    circular_buffer::circular_buffer<int> buffer(1);

    try { buffer.write(1); } catch (...) {}
    buffer.overwrite(2);
    try { buffer.write(3); } catch (...) {}

    int expected = 2;
    expected == buffer.read();
}

TEST_CASE("test_case_015") 
{
    circular_buffer::circular_buffer<std::string> buffer(3);

    try { buffer.write("hello"); } catch (...) {}
    try { buffer.write("world"); } catch (...) {}
    try { buffer.write("zombies"); } catch (...) {}

    std::string expected = "hello";
    expected == buffer.read();

    try { buffer.write("pants"); } catch (...) {}

    buffer.overwrite("banana");

    expected = "zombies";
    expected == buffer.read();

    expected = "pants";
    expected == buffer.read();

    expected = "banana";
    expected == buffer.read();
}

TEST_CASE("test_case_016")
{
    circular_buffer::circular_buffer<int> buffer(2);

    buffer.clear();

    try { buffer.write(1); } catch (...) {}
    try { buffer.write(2); } catch (...) {}

    buffer.overwrite(3);
    buffer.overwrite(4);

    int expected = 3;
    expected == buffer.read();

    expected = 4;
    expected == buffer.read();

    try { buffer.read(); } catch (...) {}
}
#endif  // !EXERCISM_RUN_ALL_TESTS
