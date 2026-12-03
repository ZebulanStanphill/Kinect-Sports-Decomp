/* Grows a lock-protected array of 32-byte elements to hold n entries,
   zero-filling the new tail; returns E_OUTOFMEMORY when allocation fails. */
typedef struct Elem_82E2B118 {
    int v[8];
} Elem_82E2B118;

typedef struct Obj_82E2B118 {
    int pad0[2];
    int cs[7]; /* critical section */
    Elem_82E2B118 *data;
    unsigned int capacity;
    unsigned int count;
} Obj_82E2B118;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int c, unsigned int n);

int fn_82E2B118(Obj_82E2B118 *o, unsigned int n)
{
    int hr = 0;
    unsigned int size;
    Elem_82E2B118 *p;

    RtlEnterCriticalSection(&o->cs);
    if (n > o->capacity) {
        size = n * 32;
        if (n > 0x7ffffff) {
            size = 0xffffffff;
        }
        p = (Elem_82E2B118 *)fn_82E50BE8(size, 0, 0, 0, 0);
        if (p == 0) {
            hr = 0x8007000e;
        } else {
            memcpy(p, o->data, o->count * 32);
            if (o->data != 0) {
                fn_82E4FE40(o->data);
            }
            o->data = p;
            o->capacity = n;
            memset(p + o->count, 0, (n - o->count) * 32);
        }
    }
    RtlLeaveCriticalSection(&o->cs);
    return hr;
}
