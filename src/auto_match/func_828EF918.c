#include <string.h>

typedef struct Key_828EF918 {
    unsigned char bytes[8];
} Key_828EF918;

typedef struct Info_828EF918 {
    unsigned char valid;      /* 0x00 */
    char name[0x24];          /* 0x01 */
    unsigned char data[0x10]; /* 0x25 */
} Info_828EF918;

typedef struct Node_828EF918 {
    struct Node_828EF918 *left;
    struct Node_828EF918 *parent;
    struct Node_828EF918 *right;
    Key_828EF918 key;   /* 0x0c */
    Info_828EF918 info; /* 0x14 */
} Node_828EF918;

typedef struct Map_828EF918 {
    int unk0;
    Node_828EF918 *head;
    int size;
} Map_828EF918;

typedef struct Iter_828EF918 {
    Node_828EF918 *node;
} Iter_828EF918;

typedef struct Entry_828EF918 {
    Key_828EF918 key;         /* 0x00 */
    char name[0x24];          /* 0x08 */
    unsigned char data[0x10]; /* 0x2c */
    unsigned int extra[8];    /* 0x3c */
} Entry_828EF918;

typedef struct Result_828EF918 {
    unsigned int count;      /* 0x00 */
    Entry_828EF918 *entries; /* 0x04 */
    Entry_828EF918 entry;    /* 0x08 */
} Result_828EF918;

typedef struct Task_828EF918 Task_828EF918;

typedef struct TaskVtbl_828EF918 {
    void *slots[21];
    void (*SetResultSize)(Task_828EF918 *self, unsigned int size); /* 0x54 */
    void (*Fail)(Task_828EF918 *self);                             /* 0x58 */
    void (*Complete)(Task_828EF918 *self);                         /* 0x5c */
} TaskVtbl_828EF918;

struct Task_828EF918 {
    TaskVtbl_828EF918 *vt; /* 0x000 */
    char pad4[4];
    int state;                  /* 0x008 */
    unsigned char done;         /* 0x00c */
    Result_828EF918 *result;    /* 0x010 */
    unsigned int overlapped[7]; /* 0x014 */
    char pad30[0x408];
    unsigned char pendingValid; /* 0x438 */
    Key_828EF918 pendingKey;    /* 0x439 */
};

extern Map_828EF918 lbl_83214554;

extern Iter_828EF918 *fn_828EF460(Iter_828EF918 *result, Map_828EF918 *map, const Key_828EF918 *key);
extern unsigned int fn_82CE1C28(Key_828EF918 key, unsigned int user, unsigned int *size,
                                Result_828EF918 *result, void *overlapped);

void fn_828EF918(Task_828EF918 *self, unsigned int user, const Key_828EF918 *key)
{
    Node_828EF918 *node;
    Info_828EF918 *info;
    int i;

    if (self->state != 0) {
        return;
    }
    {
        Iter_828EF918 it;

        node = fn_828EF460(&it, &lbl_83214554, key)->node;
    }
    if (node != lbl_83214554.head) {
        info = &node->info;
        if (info->valid) {
            self->vt->SetResultSize(self, 100);
            self->result->count = 1;
            self->result->entries = &self->result->entry;
            self->result->entries->key = *key;
            memcpy(self->result->entries->name, info->name, 0x24);
            memcpy(self->result->entries->data, info->data, 0x10);
            for (i = 0; i < 8; i++) {
                self->result->entries->extra[i] = 0;
            }
        } else {
            self->vt->SetResultSize(self, 8);
            self->result->count = 0;
            self->result->entries = 0;
        }
        self->state = 2;
        self->vt->Complete(self);
    } else {
        unsigned int size = 0;

        fn_82CE1C28(*key, user, &size, 0, 0);
        self->vt->SetResultSize(self, size);
        if (self->result == 0) {
            return;
        }
        memset(self->overlapped, 0, sizeof(self->overlapped));
        if (fn_82CE1C28(*key, user, &size, self->result, self->overlapped) == 997) {
            self->pendingValid = 1;
            self->pendingKey = *key;
            self->state = 1;
            self->done = 0;
            return;
        }
        self->vt->Fail(self);
    }
}
