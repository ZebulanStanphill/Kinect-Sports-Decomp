/* Grows a lock-protected array of 32-byte elements to hold n entries,
   zero-filling the new tail; returns E_OUTOFMEMORY when allocation fails. */
typedef struct Elem_82E63428 {
    int v[8];
} Elem_82E63428;

typedef struct Obj_82E63428 {
    int pad0;
    int cs[15]; /* critical section */
    Elem_82E63428 *data;
    unsigned int capacity;
    unsigned int count;
} Obj_82E63428;

extern "C" void fn_82E50F00(void *cs, int mode);
extern "C" void fn_82E51028(void *cs, int mode);
extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" void fn_82E4FE40(void *p);
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);
extern "C" void *memset(void *dst, int c, unsigned int n);

extern "C" int fn_82E63428(Obj_82E63428 *o, unsigned int n)
{
    int hr = 0;
    unsigned int size;
    Elem_82E63428 *p;

    fn_82E50F00(&o->cs, 1);
    if (n > o->capacity) {
        size = n * 32;
        if (n > 0x7ffffff) {
            size = 0xffffffff;
        }
        p = (Elem_82E63428 *)fn_82E50BE8(size, 0, 0, 0, 0);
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
    fn_82E51028(&o->cs, 1);
    return hr;
}
