using namespace std;
#include "unordered_list.h"
#include <iostream>
#include "Timer.h"
#include <fstream>
//Unrodered arraylist functions
int UnorderedArrayList::find_index(const string & word){
    for(int i=0; i<size;++i){
        if (buf[i] == word){
            return i;
        }
    }
    return -1;
}
UnorderedArrayList::UnorderedArrayList(int max_len):UnorderedList("Unordered Array List"), capacity(max_len),size(0){
    buf = new string[capacity];
}
void UnorderedArrayList::insert(const string & word){
    buf[size++] = word; 
}
bool UnorderedArrayList::find(const string & word){
    return (find_index(word) >= 0);
}
void UnorderedArrayList::remove(const string & word){
    int index = find_index(word);
    buf[index] = buf[size-1];
    --size;
}
bool UnorderedArrayList::is_empty(){
    return (size == 0);
}
bool UnorderedArrayList::is_full(){
    return (size>=capacity);
}
void UnorderedArrayList::erase(){
    size = 0;
    //do not delete buf?
}
void UnorderedArrayList::print(ostream & out){
    for (int i=0; i<size;++i){
        out<<buf[i]<<endl;
    }
}
UnorderedArrayList::~UnorderedArrayList(){
    delete[] buf;
}

//list node functions

void ListNode::print(ostream & out, ListNode * L){
    ListNode* main_node = L;
    for(;main_node != nullptr;main_node = main_node->next){
        out<<main_node->data<<endl;
    }
}
ListNode * ListNode::find(const string & word, ListNode * L){
    ListNode* main_node = L;
    for(;main_node != nullptr;main_node = main_node->next){
        if (main_node->data == word){
            return main_node;
        }
    }
    return nullptr;
}
void ListNode::delete_list(ListNode * L){
    ListNode* main_node = L;
    for(;main_node != nullptr;){
        ListNode *tmp_node = main_node;
        main_node = main_node->next;
        delete tmp_node;
    }
}
void ListNode::remove(const string & word, ListNode * & L){
    if (L==nullptr){//check nullptr arg
        return;
    }
    ListNode* main_node = L;
    ListNode* previous = L;
    if(main_node->data ==word){
        ListNode * main_node = L;
        ListNode* prev_head = main_node;
        L = main_node->next;
        delete prev_head;
        return;
    } //check head wants to be removed
    ListNode* nxt = L->next;
    for(;main_node != nullptr;){//check element other than head removed
        if (word == main_node->data){
            ListNode* new_next = nxt;
            delete main_node;
            previous->next = new_next; 
            return;
       }
        previous= main_node;
        main_node = main_node->next;
        nxt = main_node->next;
    }
}


//unordered linked list
UnorderedLinkedList::UnorderedLinkedList(): UnorderedList("Linked List"), head(nullptr){}

void UnorderedLinkedList::insert(const string & word){
    head = new ListNode(word, head); 
}
bool UnorderedLinkedList::find(const string & word){
    return (ListNode::find(word, head) != nullptr);
}
void UnorderedLinkedList::remove(const string & word){
    ListNode::remove(word,head);
}
// void remove(const string & word);
bool UnorderedLinkedList::is_empty(){
    return head == nullptr;
}
bool UnorderedLinkedList::is_full(){
    return false;
}
void UnorderedLinkedList::erase(){
    ListNode::delete_list(head);
    head = nullptr;
}
void UnorderedLinkedList::print(ostream & out){
    ListNode::print(out,head);
}
UnorderedLinkedList::~UnorderedLinkedList(){
    erase();
}

ostream & operator << (ostream & out, UnorderedList & L){
    L.print(out);
    return out;
}

void error(string word, string msg){
    cout<<"Error - "<<msg<<word<<endl;
}
void insert_all_words(int k, string file_name, UnorderedList & L){
    Timer t;
    double eTime;
    ifstream in(file_name);
    int limit = k *NWORDS /10;
    t.start();
    for (string word; (in>>word)&&limit>0; --limit){
        L.insert(word);
    }
    t.elapsedUserTime(eTime);
    in.close();
    cout<<"\t\tI = " <<eTime<<endl;
}
void find_all_words(int k, string file_name, UnorderedList & L){
    Timer t;
    double eTime;
    ifstream in(file_name);
    int limit = k *NWORDS /10;
    t.start();
    for (string word; (in>>word)&&limit>0; --limit){
        L.find(word);
    }
    t.elapsedUserTime(eTime);
    in.close();
    cout<<"\t\tF = " <<eTime<<endl;
}
void remove_all_words(int k, string file_name, UnorderedList & L){
    Timer t;
    double eTime;
    ifstream in(file_name);
    int limit = k *NWORDS /10;
    t.start();
    for (string word; (in>>word)&&limit>0; --limit){
        L.remove(word);
    }
    t.elapsedUserTime(eTime);
    in.close();
    cout<<"\t\tR = " <<eTime<<endl;
}
void measure_UnorderedList_methods(string file_name, UnorderedList & L){
    cout<<L.name<<endl;
    for(int K=1;K<=10;++K){
        cout<<"\tK = "<<K<<endl;
        insert_all_words(K, file_name,L);
        find_all_words(K,file_name,L);
        remove_all_words(K,file_name,L);
        if(!L.is_empty()){
            error(L.name, "is not empty");
        }
    }
}
void measure_lists(string input_file){
    UnorderedArrayList  lists(NWORDS);
    UnorderedLinkedList linked;
    measure_UnorderedList_methods(input_file,lists);
    measure_UnorderedList_methods(input_file,linked);

}