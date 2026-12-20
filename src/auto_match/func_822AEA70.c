extern void *fn_822C5B18(void *, void *);
extern void fn_82359C18(void *);
extern void fn_82381BC0(void *);
extern __declspec(noreturn) void fn_82F63108(void);

typedef struct Node_822AEA70 {
    struct Node_822AEA70 *left;
    struct Node_822AEA70 *parent;
    struct Node_822AEA70 *right;
    int key;
    unsigned int value;
    char color;
    char isNil;
} Node_822AEA70;

typedef struct Iterator_822AEA70 {
    Node_822AEA70 *node;
} Iterator_822AEA70;

typedef struct Group_822AEA70 {
    int pad;
    Node_822AEA70 *head;
} Group_822AEA70;

typedef struct Slot_822AEA70 {
    Group_822AEA70 **groups;
    int pad[3];
    unsigned int index;
} Slot_822AEA70;

typedef struct List_822AEA70 {
    Slot_822AEA70 **first;
    Slot_822AEA70 **last;
} List_822AEA70;

typedef struct Sink_822AEA70 Sink_822AEA70;

typedef struct SinkVt_822AEA70 {
    void *copy;
    void (*call)(Sink_822AEA70 *, unsigned int);
} SinkVt_822AEA70;

struct Sink_822AEA70 {
    SinkVt_822AEA70 *vt;
};

typedef struct Function_822AEA70 {
    int storage[4];
    Sink_822AEA70 *sink;
} Function_822AEA70;

static __forceinline void VisitGroup(Group_822AEA70 *group, void *arg)
{
    Function_822AEA70 storage;
    Function_822AEA70 *callback = fn_822C5B18(&storage, arg);
    Node_822AEA70 *head = group->head;
    Iterator_822AEA70 it;

    it.node = head->left;
    if (it.node == head) {
        fn_82359C18(callback);
        return;
    }
    do {
        if (!callback->sink) {
            fn_82F63108();
        }
        callback->sink->vt->call(callback->sink, it.node->value);
        fn_82381BC0(&it);
    } while (it.node != head);
    fn_82359C18(callback);
}

void fn_822AEA70(List_822AEA70 *list, void *arg)
{
    Slot_822AEA70 **it;
    Function_822AEA70 storage;
    it = list->first;
    for (; it < list->last; ++it) {
        void *copy = fn_822C5B18(&storage, arg);
        Slot_822AEA70 *slot = *it;
        VisitGroup(slot->groups[slot->index], copy);
        fn_82359C18(copy);
    }
    fn_82359C18(arg);
}
