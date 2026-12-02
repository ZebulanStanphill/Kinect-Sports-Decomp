typedef struct Ref_8268A158 {
    int pad;
    long refs;
} Ref_8268A158;

typedef struct Obj_8268A158 {
    unsigned int tagged0;
    unsigned int tagged4;
} Obj_8268A158;

extern long _InterlockedExchangeAdd(long volatile *, long);
extern void fn_8267BE38(void *p);

void fn_8268A158(Obj_8268A158 *self)
{
    Ref_8268A158 *r = (Ref_8268A158 *)(self->tagged4 & ~3u);
    if (_InterlockedExchangeAdd(&r->refs, -1) - 1 == 0) {
        fn_8267BE38(r);
    }
    r = (Ref_8268A158 *)(self->tagged0 & ~3u);
    if (_InterlockedExchangeAdd(&r->refs, -1) - 1 == 0) {
        fn_8267BE38(r);
    }
}
