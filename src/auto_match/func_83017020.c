typedef struct Key_83017020 {
    unsigned int a;
    unsigned int b;
} Key_83017020;

typedef struct Listener_83017020 Listener_83017020;

typedef struct ListenerVtbl_83017020 {
    void (*f0)(Listener_83017020 *self);
    void (*notify)(Listener_83017020 *self, int value, unsigned int b);
} ListenerVtbl_83017020;

struct Listener_83017020 {
    ListenerVtbl_83017020 *vt;
};

typedef struct Node_83017020 {
    struct Node_83017020 *next;
    Listener_83017020 *listener;
    unsigned int key;
} Node_83017020;

typedef struct Self_83017020 {
    char pad0[0x310];
    char table[0x3b0];        /* 0x310 */
    Node_83017020 *listeners; /* 0x6c0 */
    char pad6c4[0x5c];
    char lock[0x1c];          /* 0x720 */
} Self_83017020;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int *fn_83016E90(void *table, Key_83017020 key, unsigned int index);
extern int *fn_83016EF8(void *table, Key_83017020 key, unsigned int index);

int fn_83017020(Self_83017020 *self, unsigned int a, int value, unsigned int b)
{
    Key_83017020 key;
    unsigned int index;
    int *slot;
    int result;
    Node_83017020 *node;

    RtlEnterCriticalSection(self->lock);
    key.b = b;
    key.a = a;
    index = (key.a + key.b) % 193;
    slot = fn_83016E90(self->table, key, index);
    if (slot == 0)
        slot = fn_83016EF8(self->table, key, index);
    if (slot != 0) {
        *slot = value;
        result = 1;
    } else {
        result = 2;
    }
    for (node = self->listeners; node != 0; node = node->next) {
        if (node->key == a)
            node->listener->vt->notify(node->listener, value, b);
    }
    RtlLeaveCriticalSection(self->lock);
    return result;
}
