#ifndef STUDENT_H
#define STUDENT_H

struct st {
    int r;
    char a[50];
    float m;
    struct st *n;
};

extern struct st *h;
int generate_roll();
void addend();
void delete();
void show();
void modify();
void save();
void sort();
void delete_all();
void rev();
void load();

#endif
