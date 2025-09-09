#ifndef USER_AUTH_H
#define USER_AUTH_H

#include "common.h"

void register_user(int socket_fd);
int login_user(int socket_fd);

#endif // USER_AUTH_H