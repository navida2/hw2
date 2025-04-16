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
TEST(UALINSERT, InsertElement){
  UnorderedArrayList  lists(10);
  lists.insert("Drake");
  EXPECT_TRUE(lists.find("Drake"));
}
//Remove
TEST(UALREMOVE, RemoveElement){
  UnorderedArrayList  lists(10);
  lists.insert("Drake");
  lists.remove("Drake");
  EXPECT_FALSE(lists.find("Drake"));
}
//Isempty
TEST(UALEMPTY, ConfirmEmptyList){
  UnorderedArrayList  lists(10);
  EXPECT_TRUE(lists.is_empty());
}
TEST(UALEMPTY, ConfirmNotEmptyList){
  UnorderedArrayList  lists(10);
  lists.insert("Drake");
  EXPECT_FALSE(lists.is_empty());
}
//is_full
TEST(UALFULL, ListIsFull){
  UnorderedArrayList  lists(0);
  EXPECT_TRUE(lists.is_full());
}
TEST(UALFULL, ListIsNotFull){
  UnorderedArrayList  lists(1);
  EXPECT_FALSE(lists.is_full());
}
//erase
TEST(UALERASE, ERASELIST){
  UnorderedArrayList  lists(10);
  lists.insert("Drake");
  lists.erase();
  EXPECT_TRUE(lists.is_empty());
}
//FOR ULL
TEST(ULLINSERT, InsertElement){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  EXPECT_TRUE(list1.find("Drake"));
}
//insert
//find
TEST(ULLFIND, FindElementExists){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  EXPECT_TRUE(list1.find("Drake"));
}
TEST(ULLFIND, FindElementNoExists){
  UnorderedLinkedList list1;
  EXPECT_FALSE(list1.find("Drake"));
}
//remove
TEST(ULLREMOVE, RemoveElement){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  list1.remove("Drake");
  EXPECT_TRUE(list1.is_empty());
}
//empty
TEST(ULLEMPTY, ListIsEmpty){
  UnorderedLinkedList list1;
  EXPECT_TRUE(list1.is_empty());
}
TEST(ULLEMPTY, ListIsNotEmpty){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  EXPECT_FALSE(list1.is_empty());
}
//full
TEST(ULLFull, ListIsNotFull){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  list1.is_full();
}
//erase
TEST(ULLErase, ListIsNotFull){
  UnorderedLinkedList list1;
  list1.insert("Drake");
  list1.erase();
  EXPECT_TRUE(list1.is_empty());
}

} // anonymous namespace
