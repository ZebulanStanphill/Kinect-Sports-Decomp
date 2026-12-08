typedef struct Rep_8228E578 { int *vt; long uses; long weaks; } Rep_8228E578;
typedef struct Ptr_8228E578 { void *px; Rep_8228E578 *rep; } Ptr_8228E578;
typedef struct Entry_8228E578 { int id; Ptr_8228E578 wp; } Entry_8228E578;
typedef struct Holder_8228E578 { char pad[0xc]; Entry_8228E578 entry; } Holder_8228E578;
extern long _InterlockedDecrement(long *);
extern void fn_8228E658(Ptr_8228E578 *self, const Ptr_8228E578 *other);
extern unsigned char fn_8223AAC0(Rep_8228E578 *rep);
extern void fn_822315A0(Rep_8228E578 *rep);

static __forceinline void Entry_copy(Entry_8228E578 *d, const Entry_8228E578 *s)
{
    d->wp.px = 0;
    d->wp.rep = 0;
    d->id = s->id;
    fn_8228E658(&d->wp, &s->wp);
}

Ptr_8228E578 *fn_8228E578(Ptr_8228E578 *out, Holder_8228E578 **h)
{
    Entry_8228E578 e;
    Entry_copy(&e, &(*h)->entry);
    out->px = 0;
    out->rep = 0;
    if (e.wp.rep != 0) {
        Rep_8228E578 *rep = e.wp.rep;
        if (fn_8223AAC0(rep)) {
            if (out->rep != 0) {
                fn_822315A0(out->rep);
            }
            out->rep = rep;
            out->px = e.wp.px;
        }
        if (_InterlockedDecrement(&rep->weaks) == 0) {
            ((void (*)(Rep_8228E578 *))rep->vt[1])(rep);
        }
    }
    return out;
}
