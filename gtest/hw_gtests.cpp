// ------------------------- Tests File - test.cpp -------------------------- //
// This file is for writing your own user tests. Be sure to include your *.h
// files to be able to access the functions that you wrote for unit testing.
// An example has been provided, but more documentation is available here:
// https://github.com/google/googletest/blob/main/docs/primer.md
// -------------------------------------------------------------------------- //

// Include all of your *.h files you want to unit test:
#include "../src/unordered_list.h"

#include <gtest/gtest.h>

namespace {

TEST(Hello, World) {
  EXPECT_TRUE(true);
}

// ADD YOUR TESTS HERE:
//TESTS I NEED
//FOR UNORDEREDARRAYLIST
//find
TEST(UALFIND, ElementDoesNotExist){
  UnorderedArrayList  lists(10);
  EXPECT_FALSE(lists.find("Drake"));
}
TEST(UALFIND, ElementDoesExist){
  UnorderedArrayList  lists(10);
  lists.insert("Drake");
  EXPECT_TRUE(lists.find("Drake"));
}
//Insert

//Remove
//Isempty
//is_full
//erase

//FOR ULL
//insert
//find
//remove
//empty
//full
//erase

} // anonymous namespace
