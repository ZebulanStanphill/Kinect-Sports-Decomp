typedef struct E E;
extern void fn_82760448(E *e);
typedef struct S { char pad[0x20]; E **data; unsigned int n; } S;

E *fn_82766990(S *s, unsigned int i)
{
    if (i < s->n) {
        E *e = s->data[i];
        if (e != 0)
            fn_82760448(e);
        return e;
    }
    return 0;
}
