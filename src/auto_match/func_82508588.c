typedef void (*Callback_82508588)(void);

typedef struct Handler_82508588 {
    Callback_82508588 onFirst;
    Callback_82508588 onSecond;
    int *owner;
} Handler_82508588;

extern void fn_8229E090(int owner, int a, int b);
extern void fn_8265CA20(void *p);

static __forceinline void Invoke(Callback_82508588 cb, int owner)
{
    if (cb != 0) {
        cb();
        fn_8229E090(owner, 0, 1);
    }
}

void fn_82508588(int op, Handler_82508588 *handler)
{
    if (op == 2) {
        fn_8265CA20(handler);
    } else {
        int owner = *handler->owner;

        switch (op) {
        case 0:
            Invoke(handler->onFirst, owner);
            break;
        case 1:
            Invoke(handler->onSecond, owner);
            break;
        }
    }
}
