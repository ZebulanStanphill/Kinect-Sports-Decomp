typedef struct Entry_825C4408 {
    char pad[0x10];
    unsigned int busy;      /* 0x10 */
    float time;             /* 0x14 */
} Entry_825C4408;

typedef struct Handle_825C4408 {
    Entry_825C4408 *entry;  /* 0x00 */
} Handle_825C4408;

typedef struct Obj_825C4408 {
    char pad[0xc];
    Handle_825C4408 *slots[3];  /* 0x0c */
    char *mgr;                  /* 0x18 */
} Obj_825C4408;

extern void fn_825C45F0(void *mgr, Handle_825C4408 *h);

static __forceinline unsigned char IsLive_825C4408(Entry_825C4408 *e, float t)
{
    if (t > e->time)
        return 0;
    return 1;
}

void fn_825C4408(Obj_825C4408 *o, float t)
{
    int i;

    if (o->mgr != 0) {
        for (i = 0; i < 3; i++) {
            Handle_825C4408 *h = o->slots[i];
            if (h != 0) {
                Entry_825C4408 *e = h->entry;
                if (e == 0 || (!IsLive_825C4408(e, t) && e->busy == 0)) {
                    fn_825C45F0(o->mgr + 0xb90, h);
                    o->slots[i] = 0;
                }
            }
        }
    }
}
