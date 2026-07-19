#ifndef CHAIN_LIST_H
#define CHAIN_LIST_H

#define NULL (void*)0

typedef struct chain_list_item chain_list_item;
typedef struct chain_list chain_list;

chain_list* new_chain_list();
void add_item_chain_list(int value);

chain_list_item* new_chain_list_item(int value);


#endif  