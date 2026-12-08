typedef unsigned int U32;

typedef struct ListNode_82A21078 {
    struct ListNode_82A21078 *next;
    struct ListNode_82A21078 *prev;
} ListNode_82A21078;

typedef struct Obj_82A21078 {
    unsigned char cs[0x1c];      /* 0x00 critical section */
    void *buf;                   /* 0x1c */
    int count;                   /* 0x20 */
    int cap;                     /* 0x24 */
    int param;                   /* 0x28 */
    ListNode_82A21078 list;      /* 0x2c */
    int pad34;                   /* 0x34 */
    int flag;                    /* 0x38 */
} Obj_82A21078;

extern void *fn_8265C940(int size, unsigned int tag);
extern void fn_82A1FB60(Obj_82A21078 *p);
extern void RtlInitializeCriticalSection(void *cs);
extern unsigned int lbl_8315D2EC;

int fn_82A21078(Obj_82A21078 **out, int param)
{
    Obj_82A21078 *p;
    unsigned int tag;

    p = (Obj_82A21078 *)fn_8265C940(0x3c, lbl_8315D2EC);
    if (p == 0)
        return 8;
    tag = lbl_8315D2EC;
    p->count = 0;
    p->cap = 8;
    p->buf = fn_8265C940(0x20, tag);
    if (p->buf == 0) {
        fn_82A1FB60(p);
        return 8;
    }
    RtlInitializeCriticalSection(p->cs);
    p->flag = 1;
    p->param = param;
    p->list.next = &p->list;
    p->list.prev = &p->list;
    *out = p;
    return 0;
}
