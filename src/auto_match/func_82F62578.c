extern void fn_82F62570(void);

typedef struct Callback {
    void (*func)(void);
    __int64 context;
} Callback;

void fn_82F62578(Callback *cb, __int64 context)
{
    cb->func = fn_82F62570;
    cb->context = context;
}
