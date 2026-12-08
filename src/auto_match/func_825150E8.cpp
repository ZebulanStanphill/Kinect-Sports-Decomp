struct Message_825150E8 {
    int type; /* 0x0 */
};

struct Node_825150E8 {
    Node_825150E8 *left;   /* 0x0 */
    Node_825150E8 *parent; /* 0x4 */
    Node_825150E8 *right;  /* 0x8 */
    unsigned int type;     /* 0xc */
    Message_825150E8 message; /* 0x10 */
};

struct Iterator_825150E8;
extern "C" void fn_825503E0(Iterator_825150E8 *it);

struct Iterator_825150E8 {
    Node_825150E8 *node;

    Iterator_825150E8(Node_825150E8 *n) : node(n)
    {
    }
    bool operator==(const Iterator_825150E8 &other) const
    {
        return node == other.node;
    }
    bool operator!=(const Iterator_825150E8 &other) const
    {
        return node != other.node;
    }
    Iterator_825150E8 &operator++()
    {
        fn_825503E0(this);
        return *this;
    }
    Node_825150E8 *operator->() const
    {
        return node;
    }
};

struct Queue_825150E8 {
    int pad0;
    Node_825150E8 *head; /* 0x4 */

    Iterator_825150E8 begin()
    {
        return Iterator_825150E8(head->left);
    }
    Iterator_825150E8 end()
    {
        return Iterator_825150E8(head);
    }
};

struct FuncImpl_825150E8 {
    void *vt;
    void (*fn)(void);
};

struct Function_825150E8 {
    FuncImpl_825150E8 storage;
    int pad[2];
    FuncImpl_825150E8 *impl;
};

extern "C" {
extern void *lbl_821C2734[];
Queue_825150E8 *fn_8251E768(void);
void fn_828BF798(Message_825150E8 *m);
void fn_828E5BD0(void);
void fn_828E5A80(void);
void fn_828E2DC8(Function_825150E8 *f);
}

extern "C" void fn_825150E8(void)
{
    Queue_825150E8 *queue = fn_8251E768();
    Function_825150E8 f;
    void (*fn)(void);

    Iterator_825150E8 it = queue->begin();
    for (; it != queue->end(); ++it) {
        fn_828BF798(&it->message);
    }
    Iterator_825150E8 end = queue->end();
    for (it = queue->begin(); it != end; ++it) {
        if (it->type == 0x1b) {
            break;
        }
    }
    if (it == end) {
        fn_828E5BD0();
    }
    fn = fn_828E5A80;
    if (fn == 0) {
        f.impl = 0;
    } else {
        f.storage.fn = fn;
        f.impl = &f.storage;
        f.storage.vt = lbl_821C2734;
    }
    fn_828E2DC8(&f);
}
