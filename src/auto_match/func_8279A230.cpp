struct Compact_8279A230 {
    unsigned int id;
    unsigned int hi : 8;
    unsigned int mask : 24;

    void SetInvalid()
    {
        mask = 0xffffff;
    }
};

struct Entry_8279A230 {
    unsigned int flags;

    union {
        Compact_8279A230 compact;

        struct {
            unsigned int pad4;
            int value;
            unsigned int padc[4];
            unsigned int id;
        } full;
    } u;
};

struct Vec_8279A230 {
    Entry_8279A230 **data;
    unsigned int size;
};

struct Obj_8279A230 {
    char pad[0x24];
    Vec_8279A230 v;
    char pad2[0x13f - 0x2c];
    unsigned char flags;
};

extern "C" void fn_8279A230(Obj_8279A230 *o, unsigned int *x)
{
    Vec_8279A230 *v = &o->v;
    unsigned int i = 0;
    unsigned char found = 0;

    for (;;) {
        unsigned char done;
        Entry_8279A230 *p;
        unsigned int top;
        unsigned int val;
        unsigned int t;

        if (v == 0 || i >= v->size || (int)i < 0) {
            done = 1;
        } else {
            done = 0;
        }
        if (done) {
            break;
        }
        p = o->v.data[i];
        t = x[8];
        top = p->flags >> 31;
        if (top != 0) {
            val = p->u.compact.id;
        } else {
            val = p->u.full.id;
        }
        if (t == val) {
            found = 1;
            if (top != 0) {
                p->u.compact.SetInvalid();
            } else {
                p->u.full.value = -1;
            }
        } else if (found) {
            break;
        }
        if (i < v->size) {
            i = i + 1;
        }
    }
    o->flags |= 1;
}
