
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <mysql.h>
#include "bst.h"

#ifndef PATIENT_H
#define PATIENT_H

#ifndef PATIENT_TYPE_DEFINED
typedef struct Patient {
    int id;
    char name[101];
    int age;
    char phone[31];
} Patient;
#define PATIENT_TYPE_DEFINED
#endif

int registerPatient(MYSQL *conn, BSTNode **root);
void loadPatients(MYSQL *conn, BSTNode **root);

#endif

int registerPatient(MYSQL *conn, BSTNode **root) {
    Patient p;

    printf("Enter patient name: ");
    scanf(" %100[^\n]", p.name);

    printf("Enter age: ");
    scanf("%d", &p.age);

    printf("Enter phone: ");
    scanf(" %30[^\n]", p.phone);

    if (strlen(p.name) == 0 || p.age <= 0 || p.age > 120) {
        printf("Invalid name or age!\n");
        return -1;
    }

    char escName[201], escPhone[61];

    mysql_real_escape_string(conn, escName, p.name, strlen(p.name));
    mysql_real_escape_string(conn, escPhone, p.phone, strlen(p.phone));

    char query[400];

    snprintf(query, sizeof(query),
        "INSERT INTO patients (name, age, phone) VALUES ('%s', %d, '%s')",
        escName, p.age, escPhone);

    if (mysql_query(conn, query)) {
        printf("Database error: %s\n", mysql_error(conn));
        return -1;
    }

    p.id = (int)mysql_insert_id(conn);

    *root = insertPatient(*root, p);

    printf("Patient registered successfully. Patient ID = %d\n", p.id);

    return p.id;
}

void loadPatients(MYSQL *conn, BSTNode **root) {
    if (mysql_query(conn, "SELECT patient_id, name, age, phone FROM patients")) {
        printf("Database error: %s\n", mysql_error(conn));
        return;
    }

    MYSQL_RES *res = mysql_store_result(conn);

    if (res == NULL) {
        printf("Could not read patients: %s\n", mysql_error(conn));
        return;
    }

    MYSQL_ROW row;
    int count = 0;

    while ((row = mysql_fetch_row(res)) != NULL) {
        Patient p;

        p.id = atoi(row[0]);

        strncpy(p.name, row[1] ? row[1] : "", sizeof(p.name) - 1);
        p.name[sizeof(p.name) - 1] = '\0';

        p.age = row[2] ? atoi(row[2]) : 0;

        strncpy(p.phone, row[3] ? row[3] : "", sizeof(p.phone) - 1);
        p.phone[sizeof(p.phone) - 1] = '\0';

        *root = insertPatient(*root, p);

        count++;
    }

    mysql_free_result(res);

    printf("%d patients loaded into BST.\n", count);
}
