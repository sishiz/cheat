#ifndef ONLINE_LIST_H
#define ONLINE_LIST_H

#include "common.h"

void print_online_users(struct online_user* list);
void add_online_user(struct online_user** list, const char* account, const char* username);
void free_online_users(struct online_user* list);

#endif // ONLINE_LIST_H