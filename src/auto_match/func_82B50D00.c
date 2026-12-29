typedef struct {
    int kind;
    int value;
} E_82B50D00;

typedef struct {
    int pad[2];
    unsigned int size;
    unsigned int cap;
    E_82B50D00 e[1];
} Arr_82B50D00;

extern Arr_82B50D00 *fn_82AF87E0(unsigned int *, int);

void fn_82B50D00(unsigned int *stack, int value, int kind)
{
    E_82B50D00 e;
    Arr_82B50D00 *arr;

    e.kind = kind;
    e.value = value;
    if ((stack[1] & 1) == 0) {
        arr = (Arr_82B50D00 *)((stack[0] & 0xfffffffe) - 4);
        if (arr != 0 && arr->size + 1 <= arr->cap)
            goto ok;
    }
    arr = fn_82AF87E0(stack, 1);
ok:
    {
        E_82B50D00 *d;
        d = &arr->e[arr->size];
        arr->size++;
        *d = e;
    }
}
