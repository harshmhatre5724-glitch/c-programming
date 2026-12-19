#ifndef PATIENT_H
#define PATIENT_H

#include <mysql.h>     
#include "bst.h"


int  registerPatient(MYSQL *conn, BSTNode **root);

void loadPatients(MYSQL *conn, BSTNode **root);

#endif