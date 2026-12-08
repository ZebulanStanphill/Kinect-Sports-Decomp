typedef struct Node_82B525E8 {
    char pad[4];
    int type;
    struct Node_82B525E8 *child;
    struct Node_82B525E8 *next;
    unsigned int index;
} Node_82B525E8;

typedef struct Input_82B525E8 {
    char pad[0x70];
    Node_82B525E8 *head;
} Input_82B525E8;

typedef struct Table_82B525E8 {
    char pad[0x50];
    unsigned int *entries;
} Table_82B525E8;

typedef struct Self_82AE60E8 {
    char pad[0x28];
    unsigned int flags;
    char pad2[0x208];
    Table_82B525E8 *table;
} Self_82AE60E8;

typedef struct Output_82B525E8 {
    Input_82B525E8 *input;
    unsigned int count;
    unsigned int values[1];
} Output_82B525E8;

typedef struct Link_82B24700 Link_82B24700;
typedef struct Item Item;

typedef struct Iter_82B24700 {
    Link_82B24700 *link;
    Item *item;
    unsigned int data;
} Iter_82B24700;

typedef Iter_82B24700 Iter_82B4B1D8;
typedef Iter_82B24700 It;

extern __declspec(noreturn) void fn_82AA66A8(Self_82AE60E8 *, int, ...);
extern Item *fn_82ABE870(It *);
extern unsigned int fn_82AD1978(unsigned int *, unsigned int);
extern void *fn_82AE60E8(Self_82AE60E8 *, unsigned int, int);
extern void fn_82B24700(Iter_82B24700 *, Link_82B24700 *);
extern void fn_82B4B1D8(Iter_82B4B1D8 *, unsigned int);
extern unsigned int fn_82B4BAA8(Self_82AE60E8 *, Item *);
extern void fn_82B51E30(Self_82AE60E8 *, Link_82B24700 *, unsigned int, unsigned int, int, int, int);

void fn_82B525E8(Self_82AE60E8 *self, Link_82B24700 *link, Input_82B525E8 *input, unsigned int *mapping,
                 Output_82B525E8 **out)
{
    Iter_82B24700 it;
    Node_82B525E8 *head = input->head;
    Node_82B525E8 *node;
    unsigned int count = 0;
    Output_82B525E8 *result;
    unsigned int index;
    unsigned int *value;

    if (head == 0 || head->type != 1) {
        fn_82AA66A8(self, 0x12c1);
    }
    node = head;
    do {
        Node_82B525E8 *child = node->child;
        if (child == 0 || child->type != 1) {
            fn_82AA66A8(self, 0x12c1);
        }
        child = child->next;
        if (child != 0 && child->type != 3) {
            unsigned int *entries;
            unsigned int entry;
            if (child->type != 11) {
                fn_82AA66A8(self, 0x12c1);
            }
            entries = self->table->entries;
            entry = entries != 0 ? entries[child->index] : 0;
            fn_82B51E30(self, link, child->index, entry, 0, 1, 0);
            ++count;
        }
        {
            Node_82B525E8 *next = node->next;
            if (next != 0 && next->type != 1) {
                fn_82AA66A8(self, 0x12c1);
            }
            node = next;
        }
    } while (node != 0);

    result = fn_82AE60E8(self, (count + 2) * sizeof(unsigned int), 0);
    result->input = input;
    result->count = count;
    fn_82B24700(&it, link);
    fn_82B4B1D8(&it, count);

    head = input->head;
    index = 0;
    if (head == 0 || head->type != 1) {
        fn_82AA66A8(self, 0x12c1);
    }
    node = head;
    value = &result->count;
    do {
        Node_82B525E8 *child = node->child;
        if (child == 0 || child->type != 1) {
            fn_82AA66A8(self, 0x12c1);
        }
        child = child->next;
        if (child != 0 && child->type != 3) {
            unsigned int mapped;
            if (index >= count) {
                fn_82AA66A8(self, 0x12c0);
            }
            mapped = fn_82AD1978(mapping, fn_82B4BAA8(self, fn_82ABE870(&it)));
            ++index;
            *++value = mapped;
        }
        {
            Node_82B525E8 *next = node->next;
            if (next != 0 && next->type != 1) {
                fn_82AA66A8(self, 0x12c1);
            }
            node = next;
        }
    } while (node != 0);

    *out = result;
    self->flags |= 0x100000;
}
