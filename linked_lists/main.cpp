#include "single_linked_list.h"

int main()
{

    single_linked_list<int> num_list;

    insert_element<>(&num_list, 42);
    print_sl_list<>(&num_list);


    return 0;
}