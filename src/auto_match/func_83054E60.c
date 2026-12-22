typedef struct Node_83054E60 {
    unsigned __int64 end;
    char pad8[0x30 - 0x8];
    unsigned int state : 3; /* 0x30 */
    unsigned int rest : 29;
} Node_83054E60;

typedef struct Obj_83054E60 {
    char pad0[0x38];
    char cs[0x28]; /* 0x38 */
    int p60;       /* 0x60 */
    char pad64[0xb0 - 0x64];
    Node_83054E60 *cur; /* 0xb0 */
} Obj_83054E60;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned int fn_83051330(Obj_83054E60 *, __int64 *, int, unsigned int, unsigned char);
extern void fn_83051C68(Obj_83054E60 *, int);
extern void fn_83054920(Obj_83054E60 *, Node_83054E60 *, unsigned __int64, unsigned char);
extern void fn_83054B68(Obj_83054E60 *);
extern void fn_83056268(int);

static unsigned char IsDone_83054E60(Node_83054E60 *n, __int64 pos, unsigned int len)
{
    return n->state != 2 && (unsigned __int64)len + pos >= n->end;
}

void fn_83054E60(Obj_83054E60 *o, Node_83054E60 *n, __int64 pos, int a4, unsigned int len, int mode)
{
    unsigned char flag;
    unsigned int r;
    unsigned char wasPending;
    RtlEnterCriticalSection(o->cs);
    flag = mode == 1 && IsDone_83054E60(n, pos, len);
    if (flag && o->cur != n) {
        n->state = 1;
    } else {
        r = fn_83051330(o, &pos, a4, len, flag);
        if (n != 0) {
            wasPending = 2 == n->state;
            fn_83054920(o, n, (unsigned __int64)r + pos, flag);
            if (!wasPending)
                fn_83054B68(o);
        }
        fn_83051C68(o, mode);
        fn_83056268(o->p60);
    }
    RtlLeaveCriticalSection(o->cs);
}
