typedef void (*Fn_827EFE30)(void);

typedef struct Entry_827EFE30 {
    int a;
    int b;
} Entry_827EFE30;

typedef struct Obj_827EFE30 {
    char pad0[0x114];
    Fn_827EFE30 *fns;            /* 0x114 */
    int pad118;                  /* 0x118 */
    unsigned short *keys;        /* 0x11c */
    Entry_827EFE30 *entries;     /* 0x120 */
    unsigned short count;        /* 0x124 */
} Obj_827EFE30;

extern int lbl_8320A3E0[];
extern void fn_827EF888(void);
extern void *fn_82811080(void *heap, unsigned int size, void *attrs);
extern void fn_82811238(void *heap, void *p, void *attrs);
extern void *fn_82811438(void *out, void *in, int size);

void fn_827EFE30(Obj_827EFE30 *o, unsigned short key)
{
    Fn_827EFE30 *old;
    Fn_827EFE30 *dfn;
    unsigned short *skey;
    unsigned short *dkey;
    Entry_827EFE30 *sent;
    Entry_827EFE30 *dent;
    int in[4];
    int out[8];

    if (o->count != 0) {
        if (--o->count == 0) {
            old = o->fns;
            o->keys = 0;
            in[0] = 3;
            o->fns = 0;
            o->entries = 0;
            fn_82811238(lbl_8320A3E0, old, fn_82811438(out, in, 0x10));
            return;
        }
        in[0] = 0;
        old = o->fns;
        dfn = (Fn_827EFE30 *)fn_82811080(lbl_8320A3E0, o->count * 0xe + 2,
                                          fn_82811438(out, in, 0x10));
        sent = o->entries;
        o->fns = dfn;
        skey = o->keys;
        dkey = (unsigned short *)(dfn + o->count);
        o->keys = dkey;
        dent = (Entry_827EFE30 *)(dkey + o->count + 1);
        o->entries = dent;
        if (skey != 0) {
            while (*skey < key) {
                *dfn++ = fn_827EF888;
                *dkey++ = *skey;
                dent->a = sent->a;
                dent->b = sent->b;
                sent++;
                dent++;
                skey++;
            }
            skey++;
            sent++;
            while (*skey < 0xffff) {
                *dfn++ = fn_827EF888;
                *dkey++ = *skey;
                *dent++ = *sent++;
                skey++;
            }
        }
        *dkey = 0xffff;
        if (old != 0) {
            in[0] = 3;
            fn_82811238(lbl_8320A3E0, old, fn_82811438(out, in, 0x10));
        }
    }
}
