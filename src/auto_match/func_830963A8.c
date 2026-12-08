typedef struct Entry_830963A8 {
    const char *name;
    unsigned int time;
    unsigned int pad;
} Entry_830963A8;

typedef struct Buf_830963A8 {
    int unk0;
    Entry_830963A8 *cur;
    int unk8;
    Entry_830963A8 *end;
} Buf_830963A8;

typedef struct Result_830963A8 {
    int data[4];
} Result_830963A8;

typedef struct Iter_830963A8 Iter_830963A8;

typedef struct IterVt_830963A8 {
    void *slots[2];
    Result_830963A8 *(*Next)(Result_830963A8 *out, Iter_830963A8 *self);
} IterVt_830963A8;

struct Iter_830963A8 {
    IterVt_830963A8 *vt;
    const float *ray; /* 0x04 */
    int unk8;
    int unkC;
    int limit; /* 0x10 */
};

typedef struct Stack_830963A8 {
    int data[2];
} Stack_830963A8;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
extern void fn_83084210(Stack_830963A8 *stack, int tree, const float *origin, const float *direction,
                        Iter_830963A8 *iter);

static __forceinline void Trace_830963A8(const char *name)
{
    Buf_830963A8 *buf;
    Entry_830963A8 *e;

    buf = (Buf_830963A8 *)KeTlsGetValue(lbl_8323B4A0);
    e = buf->cur;
    if (e < buf->end) {
        e->name = name;
        e->time = (unsigned int)__mftb();
        buf->cur = e + 1;
    }
}

Result_830963A8 *fn_830963A8(Result_830963A8 *out, Iter_830963A8 *iter, int tree, const float *ray, int limit)
{
    Stack_830963A8 stack;

    Trace_830963A8("TtKdTreeCastRayIter");
    iter->ray = ray;
    iter->limit = limit;
    fn_83084210(&stack, tree, ray, ray + 4, iter);
    iter->vt->Next(out, iter);
    Trace_830963A8("Et");
    return out;
}
