#include "chain_list.h"
#include <stdlib.h>

//<--- Chain List Item --->
struct chain_list_item {
    int value;
    struct chain_list_item *next;
};

chain_list_item* new_chain_list_item(int value){
    chain_list_item elt = {
        .value = value,
        .next = NULL,
    };
    chain_list_item* returner = malloc(sizeof(elt));
    *returner = elt;
    
    return returner;
}
//<----------------------->

//<--- Chain List --->
struct chain_list {
    int size;
    struct chain_list_item *first;
    struct chain_list_item *last;
};

chain_list* new_chain_list(){
    chain_list elt = {
        .size = 0,
        .first = NULL,
        .last = NULL,
    };
    chain_list* returner = malloc(sizeof(elt));
    *returner = elt;
    
    return returner;
}
void add_item_chain_list(chain_list* self, int value){
    chain_list_item* elt = new_chain_list_item(value);

    if(!self->first){
        self->first = elt;
    }else{
        self->last->next = elt;
    }
    self->last = elt;
    self->size++;
}
//<------------------>