typedef struct Node_83054D20 {
    unsigned __int64 end;
    char pad8[0x30 - 0x8];
    unsigned int state : 3; /* 0x30 */
    unsigned int rest : 29;
} Node_83054D20;

typedef struct Obj_83054D20 {
    char pad0[0x38];
    char cs[0x28]; /* 0x38 */
    int p60;       /* 0x60 */
    char pad64[0xa0 - 0x64];
    Node_83054D20 *cur; /* 0xa0 */
} Obj_83054D20;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned int fn_830503D0(Obj_83054D20 *, __int64 *, int, unsigned int, unsigned char);
extern void fn_83050E80(Obj_83054D20 *, int);
extern void fn_830547B8(Obj_83054D20 *, Node_83054D20 *, unsigned __int64, unsigned char);
extern void fn_83054AB0(Obj_83054D20 *);
extern void fn_83056268(int);

static unsigned char IsDone_83054D20(Node_83054D20 *n, __int64 pos, unsigned int len)
{
    return n->state != 2 && (unsigned __int64)len + pos >= n->end;
}

void fn_83054D20(Obj_83054D20 *o, Node_83054D20 *n, __int64 pos, int a4, unsigned int len, int mode)
{
    unsigned char flag;
    unsigned int r;
    unsigned char wasPending;
    RtlEnterCriticalSection(o->cs);
    flag = mode == 1 && IsDone_83054D20(n, pos, len);
    if (flag && o->cur != n) {
        n->state = 1;
    } else {
        r = fn_830503D0(o, &pos, a4, len, flag);
        if (n != 0) {
            wasPending = 2 == n->state;
            fn_830547B8(o, n, (unsigned __int64)r + pos, flag);
            if (!wasPending)
                fn_83054AB0(o);
        }
        fn_83050E80(o, mode);
        fn_83056268(o->p60);
    }
    RtlLeaveCriticalSection(o->cs);
}
