#ifndef  CONTACT_H          _
#define  CONTACT_H

typedef enum {
    FAMİLY,
    FRİEND,
    WORK,
    OTHER
} Category;

typedef struct {
    char first_name[100];
    char last_name[100];
} Name;


typedef struct {
    char city[100];
    char country[100];
    char zip[20];
} Address;


typedef struct {
    int id;
    Name name;
    char phone[20];
    char email[100];
    Address address;
    Category category;
} Contact;

#endif