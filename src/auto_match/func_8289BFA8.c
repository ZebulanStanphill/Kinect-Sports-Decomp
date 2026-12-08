typedef struct Obj20_8289BFA8 { struct { int pad[3]; unsigned int (*fc)(void *); } *vt; } Obj20_8289BFA8;
typedef struct Node_8289BFA8 { int w[6]; unsigned int f18; } Node_8289BFA8;
typedef struct Self_8289BFA8 { char pad[0x20]; Obj20_8289BFA8 *o20; char pad2[0x44 - 0x24]; int f44; int *f48; } Self_8289BFA8;
extern unsigned char fn_82898540(void *);
extern void fn_8289BBE8(void *, void *, void *, void *);
extern Node_8289BFA8 **fn_828999E8(void *, int, void *, void *);

unsigned int fn_8289BFA8(Self_8289BFA8 *self)
{
    int *pl;
    Node_8289BFA8 **r;
    unsigned int v;
    struct { unsigned char b[4]; int *p; int w[2]; } L;
    if (self->o20 != 0 && self->o20->vt->fc(self->o20) != 0 && fn_82898540(self) != 0) {
        L.p = self->f48;
        L.w[0] = *L.p;
        L.b[0] = 0;
        fn_8289BBE8(&self->f44, L.w, &L.p, L.b);
        pl = self->f48;
        L.p = pl;
        r = fn_828999E8(L.w, *pl, pl, self);
        if ((int *)*r != pl && (v = (*r)->f18) != 0) {
            return v - 0x50;
        }
    }
    return 0;
}
