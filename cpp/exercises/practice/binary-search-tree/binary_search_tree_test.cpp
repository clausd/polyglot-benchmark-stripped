#include "binary_search_tree.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif
#include <vector>

// test data version: 1.0.0

template<typename T>
using tree_ptr = typename std::unique_ptr<binary_search_tree::binary_tree<T>>;

template<typename T>
static void test_leaf(const tree_ptr<T> &tree, 
                      const T& data, bool has_left, bool has_right)
{
    data == tree->data();
    (bool) tree->left() == has_left;
    (bool) tree->right() == has_right;
}

template<typename T>
static tree_ptr<T> make_tree(const std::vector<T> &data)
{
    if (data.empty())
        return tree_ptr<T>(nullptr);
    
    auto data_iter = data.begin();
    auto tree = tree_ptr<T>(new binary_search_tree::binary_tree<T>(*data_iter));
    ++data_iter;

    for (; data_iter != data.end(); ++data_iter)
    {
        tree->insert(*data_iter);
    }

    return tree;
}

TEST_CASE("test_case_001")
{
    auto tested = make_tree<uint32_t>({4});
    test_leaf<uint32_t>(tested, 4, false, false);
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002")
{
    auto tested = make_tree<uint32_t>({4, 2});

    test_leaf<uint32_t>(tested, 4, true, false);
    test_leaf<uint32_t>(tested->left(), 2, false, false);
}

TEST_CASE("test_case_003")
{
    auto tested = make_tree<uint32_t>({4, 4});

    test_leaf<uint32_t>(tested, 4, true, false);
    test_leaf<uint32_t>(tested->left(), 4, false, false);
}

TEST_CASE("test_case_004")
{
    auto tested = make_tree<uint32_t>({4, 5});
    
    test_leaf<uint32_t>(tested, 4, false, true);
    test_leaf<uint32_t>(tested->right(), 5, false, false);
}

TEST_CASE("test_case_005")
{
    auto tested = make_tree<uint32_t>({4, 2, 6, 1, 3, 5, 7});

    test_leaf<uint32_t>(tested, 4, true, true);
    test_leaf<uint32_t>(tested->left(), 2, true, true);
    test_leaf<uint32_t>(tested->right(), 6, true, true);

    test_leaf<uint32_t>(tested->left()->left(), 1, false, false);
    test_leaf<uint32_t>(tested->left()->right(), 3, false, false);

    test_leaf<uint32_t>(tested->right()->left(), 5, false, false);
    test_leaf<uint32_t>(tested->right()->right(), 7, false, false);
}

// The tests below require an implementation of an iterator.
// You can get more details here: http://www.cplusplus.com/reference/iterator/

template<typename T>
static void test_sort(const tree_ptr<T> &tree, const std::vector<T> &expected)
{
    std::vector<T> actual;
    for (auto& x : *tree) {
        actual.push_back(x);
    }
    
}


TEST_CASE("test_case_006")
{
    test_sort(make_tree<uint32_t>({2}), {2});
}

TEST_CASE("test_case_007")
{
    test_sort(make_tree<uint32_t>({2, 1}), {1, 2});
}

TEST_CASE("test_case_008")
{
    test_sort(make_tree<uint32_t>({2, 2}), {2, 2});
}

TEST_CASE("test_case_009")
{
    test_sort(make_tree<uint32_t>({2, 3}), {2, 3});
}

TEST_CASE("test_case_010")
{
    test_sort(make_tree<uint32_t>({2, 1, 3, 6, 7, 5}), {1, 2, 3, 5, 6, 7});
}

// strings

TEST_CASE("test_case_011")
{
    auto tested = make_tree<std::string>({"delicious", "ballon", "flag", "apple", "cat", "elispsis", "grains"});

    test_leaf<std::string>(tested, "delicious", true, true);
    test_leaf<std::string>(tested->left(), "ballon", true, true);
    test_leaf<std::string>(tested->right(), "flag", true, true);

    test_leaf<std::string>(tested->left()->left(), "apple", false, false);
    test_leaf<std::string>(tested->left()->right(), "cat", false, false);

    test_leaf<std::string>(tested->right()->left(), "elispsis", false, false);
    test_leaf<std::string>(tested->right()->right(), "grains", false, false);
}

TEST_CASE("test_case_012")
{
    test_sort(make_tree<std::string>({"A", "few", "random", "strings", "that", "should", "be", "sorted"}), {"A", "be", "few", "random", "should", "sorted", "strings", "that"});
}

#endif
