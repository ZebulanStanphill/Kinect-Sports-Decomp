extern void fn_8267C498(void *);
extern void fn_8267C4F0(void *);
extern unsigned char fn_82695468(void *, int);
extern void fn_826954C0(void *, const char *, int, int);
extern char *fn_826A7398(void *);
extern void fn_8273EA00(void *, void *, void *);

typedef struct Iface_8273F090 Iface_8273F090;

struct Iface_8273F090 {
    struct {
        void *f0, *f4;
        void *(*f8)(void *, void *, void *, void *);
        void *(*fc)(void *, int);
    } *vt;
};

typedef struct {
    char pad[8];
    char *m8;
    char pad2[0x0c];
    void *owner;
} Obj_8273F090;

void fn_8273F090(Obj_8273F090 *self)
{
    char *c;
    char *o;
    char *iv;
    char *a;
    char *b;
    Iface_8273F090 *ifc;
    Iface_8273F090 *p;

    if (fn_82695468(self, 0x2a) == 0) {
        fn_826954C0(self, "SharedObject", 0, 0);
    } else {
        c = self->m8;
        o = c != 0 ? c - 0x10 : 0;
        if (o != 0) {
            iv = fn_826A7398(self->owner);
            ifc = (Iface_8273F090 *)(iv + 8);
            p = (Iface_8273F090 *)ifc->vt->fc(ifc, 0x25);
            if (p != 0) {
                iv = fn_826A7398(self->owner);
                ifc = (Iface_8273F090 *)(iv + 8);
                a = ifc->vt->fc(ifc, 10);
                b = p->vt->f8(p, o + 0x30, o + 0x34, a);
                if (a != 0) {
                    fn_8267C4F0(a);
                }
                fn_8273EA00(o, self->owner, b);
                if (b != 0) {
                    fn_8267C498(b);
                }
                fn_8267C4F0(p);
            }
        }
    }
}
