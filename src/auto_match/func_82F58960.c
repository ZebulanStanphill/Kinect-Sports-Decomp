typedef struct Node_82F58960 Node_82F58960;
struct Node_82F58960 {
    Node_82F58960 *left;
    Node_82F58960 *parent;
    Node_82F58960 *right;
    char pad0c[0xc];
    char handler[0x14];     /* 0x18 */
};

typedef struct Set_82F58960 {
    int alloc;
    Node_82F58960 *head;
    unsigned int size;
} Set_82F58960;

typedef struct Source_82F58960 Source_82F58960;
typedef struct SourceVtbl_82F58960 {
    void *pad0;
    void (*readState)(Source_82F58960 *self, void *out);
    void (*readInfo)(Source_82F58960 *self, void *out);
} SourceVtbl_82F58960;
struct Source_82F58960 {
    SourceVtbl_82F58960 *vtbl;
};

typedef struct Callable_82F58960 Callable_82F58960;
typedef struct CallableVtbl_82F58960 {
    void *pad0;
    void (*call)(Callable_82F58960 *self, void *info, int arg);
} CallableVtbl_82F58960;
struct Callable_82F58960 {
    CallableVtbl_82F58960 *vtbl;
};

typedef struct Function_82F58960 {
    char storage[0x10];
    Callable_82F58960 *impl;    /* 0x10 */
} Function_82F58960;

typedef struct Map_82F58960 {
    int alloc;
    Node_82F58960 *head;
    unsigned int size;
} Map_82F58960;

extern void fn_822509A0(Node_82F58960 **it);
extern void fn_82359C18(Function_82F58960 *f);
extern void fn_82F565A0(Function_82F58960 *self, void *right);
extern Node_82F58960 **fn_82F56D40(Node_82F58960 **out, Map_82F58960 *m, Source_82F58960 **key);
extern Set_82F58960 *fn_82F58670(Map_82F58960 *m, Source_82F58960 **key);
extern __declspec(noreturn) void fn_82F63108(void);

void fn_82F58960(Map_82F58960 *m, Source_82F58960 *source)
{
    Node_82F58960 *it;
    Function_82F58960 f;
    char info[0x30];
    char state[0xa88];
    Set_82F58960 *set;
    Node_82F58960 *head;
    Node_82F58960 *b;
    Source_82F58960 *src = source;

    fn_82F56D40(&it, m, &source);
    if (it != m->head) {
        set = fn_82F58670(m, &source);
        src->vtbl->readInfo(src, info);
        head = set->head;
        for (it = head->left; it != head; head = set->head) {
            fn_82F565A0(&f, it->handler);
            src->vtbl->readState(src, state);
            if (f.impl == 0)
                fn_82F63108();
            f.impl->vtbl->call(f.impl, info, 0);
            fn_82359C18(&f);
            fn_822509A0(&it);
        }
    }
}
