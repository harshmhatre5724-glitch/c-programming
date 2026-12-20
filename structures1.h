struct Patient {
    int id;
    char name[101];
    int age;
    char phone[31];
    struct Patient *left, *right;
};
