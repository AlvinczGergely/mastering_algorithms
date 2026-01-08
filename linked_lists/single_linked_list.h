/*
TODO:
    implement: insert [ ]
               delete [ ]
               search [ ]
    
*/

#ifndef SINGLE_LINKED_LIST
#define SINGLE_LINKED_LIST

#include <cstddef>
#include <iostream>
#include <string>

template<typename T>
struct node
{
    T variable;
    struct node* next_element = nullptr;
};

template<typename T>
struct single_linked_list
{
    node<T>* head = nullptr;
};


template<typename  T> 
std::string value_or_null(T* element)
{
    if(element == nullptr)
    {
       return "nullptr"; 
    }
    else 
    {
        return std::to_string((size_t)element);
    }
}


template<typename T>
void insert_element(single_linked_list<T>* s_list, T value)
{
    node<T>* new_element = new node<T>();
    
    new_element->variable = value;
    new_element->next_element = nullptr;

    if(! s_list->head)
    {
        s_list->head = new_element;
        return;
    }
    else 
    {
        node<T>* current = s_list->head;
        while (current->next_element != nullptr) 
        {
            current = current->next_element;
        }
        current->next_element = new_element;
    }
}

template<typename T>
void remove_element(single_linked_list<T>* s_list, T value);
template<typename T>
void search_element(single_linked_list<T>* s_list, T value);


template<typename T>
void print_sl_list(single_linked_list<T>* s_list)
{
    node<T>* current = s_list->head;
    int i = 0;
    while (current != nullptr) 
    {
        std::cout << "element number " << i << " value: " << current->variable << std::endl;
        std::cout << "pointer of next element: " << value_or_null(current->next_element) << std::endl;
        i++;
        current = current->next_element;
    }
}


#endif