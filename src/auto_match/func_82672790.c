typedef struct Node_82672790 {
    struct Node_82672790 *left;
    struct Node_82672790 *parent;
    struct Node_82672790 *right;
    unsigned int key;
    int value;
} Node_82672790;

typedef struct Map_82672790 {
    int alloc;
    Node_82672790 *head;
    unsigned int size;
} Map_82672790;

typedef struct Self_82672790 {
    char pad0[0x64];
    Map_82672790 counts;
} Self_82672790;

extern int fn_8266F6B8(void);
extern Node_82672790 **fn_82829120(Node_82672790 **out, Map_82672790 *map, unsigned int *key);
extern int *fn_828313D0(Map_82672790 *map, unsigned int *key);

int fn_82672790(Self_82672790 *self, unsigned int key)
{
    Node_82672790 *it;
    unsigned int k = key;

    if (k != fn_8266F6B8()) {
        fn_82829120(&it, &self->counts, &key);
        if (it == self->counts.head)
            *fn_828313D0(&self->counts, &key) = 1;
        else
            it->value++;
        return 1;
    }
    return 0;
}
