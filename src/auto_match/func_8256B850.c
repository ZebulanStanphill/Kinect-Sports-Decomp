typedef struct {
    unsigned short esize;
    unsigned short cap;
    unsigned short head;
    unsigned short tail;
    char *data;
} Ring_8256B850;

typedef struct {
    unsigned int obj;
    unsigned int val;
} Elem_8256B850;

typedef struct {
    char pad[0x28];
    unsigned char flags;
} Obj_8256B850;

extern char *fn_82569B10(void);

static __forceinline Ring_8256B850 *R_8256B850(void)
{
    return *(Ring_8256B850 **)(fn_82569B10() + 0x70);
}

static __forceinline Elem_8256B850 *Front_8256B850(Ring_8256B850 *r)
{
    if (r->tail == r->cap) {
        return 0;
    }
    return (Elem_8256B850 *)(r->head * r->esize + r->data);
}

static __forceinline void Pop_8256B850(Ring_8256B850 *r)
{
    if (r->head == r->tail) {
        r->tail = r->cap;
    } else {
        unsigned int n = r->head + 1;
        r->head = n - (n / r->cap) * r->cap;
    }
}

static __forceinline void Push_8256B850(Ring_8256B850 *r, Elem_8256B850 e)
{
    if (r->tail == r->cap) {
        r->head = 0;
        r->tail = 0;
    } else {
        unsigned int n = r->tail + 1;
        r->tail = n - (n / r->cap) * r->cap;
    }
    *(Elem_8256B850 *)(r->tail * r->esize + r->data) = e;
}

void fn_8256B850(Obj_8256B850 *o)
{
    Ring_8256B850 *r = R_8256B850();
    unsigned int n;
    unsigned int first;
    unsigned int h;
    if (r->tail != r->cap) {
        h = r->head;
        if (r->tail >= h) {
            n = r->tail - h + 1;
        } else {
            n = r->cap - h + r->tail + 1;
        }
        if (n != 0 && (o->flags & 0x80) != 0) {
            first = Front_8256B850(R_8256B850())->obj;
            if (first == (unsigned int)o) {
                Pop_8256B850(R_8256B850());
            } else {
                do {
                    Elem_8256B850 e = *Front_8256B850(R_8256B850());
                    Pop_8256B850(R_8256B850());
                    if (e.obj != (unsigned int)o) {
                        Push_8256B850(R_8256B850(), e);
                    }
                } while (Front_8256B850(R_8256B850())->obj != first);
            }
        }
    }
    o->flags = o->flags & 0x7f;
}
