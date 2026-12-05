typedef struct Node_8225DB68 {
    struct Node_8225DB68 *next;
    struct Node_8225DB68 *prev;
    int pad08[2];
    int value;
} Node_8225DB68;

typedef struct List_8225DB68 {
    int pad;
    Node_8225DB68 *head;
} List_8225DB68;

typedef struct Callable_8225DB68 Callable_8225DB68;

typedef struct CallableVt_8225DB68 {
    void *slot0;
    void (*call)(Callable_8225DB68 *self, int value);
} CallableVt_8225DB68;

struct Callable_8225DB68 {
    CallableVt_8225DB68 *vt;
};

typedef struct Function_8225DB68 {
    char pad[0x10];
    Callable_8225DB68 *impl; /* 0x10 */
} Function_8225DB68;

extern __declspec(noreturn) void fn_82F63108(void);
extern void fn_82248B90(Node_8225DB68 **it);
extern void fn_82359C18(Function_8225DB68 *fn);

void fn_8225DB68(List_8225DB68 *list, Function_8225DB68 *fn)
{
    Node_8225DB68 *head = list->head;
    Node_8225DB68 *it = head->next;
    while (it != head) {
        if (fn->impl == 0)
            fn_82F63108();
        fn->impl->vt->call(fn->impl, it->value);
        fn_82248B90(&it);
        head = list->head;
    }
    fn_82359C18(fn);
}
