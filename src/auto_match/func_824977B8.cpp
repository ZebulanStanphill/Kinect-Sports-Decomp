extern "C" {
void *fn_8248F890(unsigned);
__declspec(noreturn) void fn_82F622A8(const char *);
extern char lbl_821BEBB0[];
extern char ValueVtable_824977B8[];
}

struct Tail_824977B8 {
    int values[5];
};

struct Base_824977B8 {
    const void *vtable;
    int first;

    Base_824977B8(const Base_824977B8 &source) : vtable(lbl_821BEBB0), first(source.first)
    {
    }
};

struct Value_824977B8 : Base_824977B8 {
    int second;
    Tail_824977B8 tail;
    int last;

    Value_824977B8(const Value_824977B8 &source) : Base_824977B8(source)
    {
        vtable = ValueVtable_824977B8;
        second = source.second;
        tail = source.tail;
        last = source.last;
    }
};

inline void *operator new(unsigned int, void *memory)
{
    return memory;
}

struct Pair_824977B8 {
    int key;
    Value_824977B8 value;
};

struct Node_824977B8 {
    Node_824977B8 *next;
    Node_824977B8 *prev;
    Pair_824977B8 entry;
};

struct List_824977B8 {
    Node_824977B8 *head;
    unsigned int size;
};

struct Map_824977B8 {
    int unknown;
    List_824977B8 list;
};

extern "C" Node_824977B8 **fn_824983A0(Node_824977B8 **out, Map_824977B8 *map, Pair_824977B8 *key,
                                       Node_824977B8 *first);

extern "C" Node_824977B8 **fn_824977B8(Node_824977B8 **out, Map_824977B8 *map, const Pair_824977B8 *value)
{
    List_824977B8 *list = &map->list;
    Node_824977B8 *next = list->head->next;
    Node_824977B8 *prev = next->prev;
    Node_824977B8 *node = static_cast<Node_824977B8 *>(fn_8248F890(sizeof(Node_824977B8)));
    node->next = next;
    node->prev = prev;
    new (&node->entry) Pair_824977B8(*value);
    if (0x6666665u - list->size < 1) {
        fn_82F622A8("list<T> too long");
    }
    ++list->size;
    next->prev = node;
    node->prev->next = node;
    fn_824983A0(out, map, &list->head->next->entry, list->head->next);
    return out;
}
