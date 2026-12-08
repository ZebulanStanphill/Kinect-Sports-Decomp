typedef int (*Fn_82EAA290)(void *p, int n);

typedef struct Obj_82EAA290 {
    char pad[0x1be0];
    Fn_82EAA290 fn;
} Obj_82EAA290;

void fn_82EAA290(Obj_82EAA290 *o, __int64 *p, int n, int *out)
{
    int sum;

    sum = o->fn(p, n);
    sum += o->fn(p + 1, n);
    p += n;
    sum += o->fn(p, n);
    sum += o->fn(p + 1, n);
    *out = sum;
}
