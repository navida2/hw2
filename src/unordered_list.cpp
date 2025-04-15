using namespace std;

//Undorder list functions
// UnorderedList(const string & new_name)
//     : name(new_name) { }
// virtual void insert(const string & word) = 0;
// virtual bool find(const string & word) = 0;
// virtual void remove(const string & word) = 0;
// virtual bool is_empty() = 0;
// virtual bool is_full() = 0;
// virtual void erase() = 0;
// virtual void print(ostream & out) = 0;
// UnorderedList(const UnorderedList & L) = delete;
// UnorderedList& operator =(const UnorderedList & L) = delete;
// virtual ~UnorderedList() { }


//Unrodered arraylist functions
int UnorderedArrayList::find_index(const string & word){
    for(int i=0; i<size;++i){
        if (buf[i] == word){
            return i;
        }
    }
    return -1;
}
UnorderedArrayList::UnorderedArrayList(int max_len):UnorderedList("List"), size(0), capacity(max_len){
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
}
void print(ostream & out){
    for (int i=0; i<size;++i){
        out<<buf[i]<<endl;
    }
}
UnorderedArrayList::~UnorderedArrayList(){
    delete[] buf;
}

//list node functions
// ListNode(string new_data, ListNode * new_next)
//     : data(new_data), next(new_next) { }
void ListNode::print(ostream & out, ListNode * L){
    ListNode* main_node = L;
    for(;main_node != nullptr;main_node = main_node->next;){
        out<<main_node->data<<endl;
    }
}
ListNode * ListNode::find(const string & word, ListNode * L){
    ListNode* main_node = L;
    for(;main_node != nullptr;main_node = main_node->next;){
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
//UnorderedLinkedList();
void UnorderedLinkedList::insert(const string & word){
    head = new ListNode*(word, head); 
    ++size;
}
// bool find(const string & word);
// void remove(const string & word);
bool UnorderedLinkedList::is_empty(){
    return head == nullptr;
}
// bool is_full();
// void erase();
// void print(ostream & out);
// ~UnorderedLinkedList();

// ostream & operator << (ostream & out, UnorderedList & L);

// void error(string word, string msg);
// void insert_all_words(int k, string file_name, UnorderedList & L);
// void find_all_words(int k, string file_name, UnorderedList & L);
// void remove_all_words(int k, string file_name, UnorderedList & L);
// void measure_UnorderedList_methods(string file_name, UnorderedList & L);
// void measure_lists(string input_file);