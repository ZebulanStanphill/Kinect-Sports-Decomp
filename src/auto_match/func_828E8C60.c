typedef struct Entry_828E8C60 {
    int obj;
    int ctrl;
} Entry_828E8C60;

typedef struct Owner_828E8C60 {
    int pad0;
    unsigned char flag;
    unsigned char pad5[3];
    int pad8;
    int padC;
    Entry_828E8C60 *begin;
    Entry_828E8C60 *end;
} Owner_828E8C60;

extern unsigned char fn_8289DDD0(int ctrl);
extern void fn_8289DF30(int ctrl);

static __forceinline void Release_828E8C60(int c)
{
    if (c != 0) {
        fn_8289DF30(c);
    }
}

void fn_828E8C60(Owner_828E8C60 *o)
{
    Entry_828E8C60 *e;

    for (e = o->begin; e != o->end; e++) {
        int c = e->ctrl;
        if (c != 0 && !fn_8289DDD0(c)) {
            c = 0;
        }
        if (c == 0) {
            o->flag = 0;
            Release_828E8C60(c);
            return;
        }
        Release_828E8C60(c);
    }
}
