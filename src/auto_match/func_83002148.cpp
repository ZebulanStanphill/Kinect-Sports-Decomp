extern "C" {
extern void *lbl_831BC768;
extern void *lbl_8217BDC0[];
extern void *lbl_8217C940[];
void fn_82FA5190(void *pool, void *p);
void fn_83007708(void *self);
void fn_83027438(void *p);
}

class Obj_83002148
{
  public:
    virtual ~Obj_83002148();
};

struct Entry_83002148 {
    int a;
    Obj_83002148 *obj;
};

struct EntVec_83002148 {
    Entry_83002148 *first;
    Entry_83002148 *last;
    Entry_83002148 *end;
};

struct PtrVec_83002148 {
    void *first;
    void *last;
    void *end;
};

struct Self_83002148 {
    void **vt;
    char pad1[0x18];
    void **vt2;
    char pad2[0x3d - 0x20];
    unsigned char flags;
    char pad3[0x48 - 0x3e];
    PtrVec_83002148 vec;
    EntVec_83002148 *evec;
    char pad4[0x64 - 0x58];
    Obj_83002148 *o64;
    Obj_83002148 *o68;
    char pad5[0x74 - 0x6c];
    void *p74;
    PtrVec_83002148 *pvec;
};

static void Free(Obj_83002148 *p)
{
    void *pool = lbl_831BC768;
    if (p != 0) {
        p->~Obj_83002148();
        fn_82FA5190(pool, p);
    }
}

static void Clear(PtrVec_83002148 *v)
{
    if (v->first != 0) {
        v->last = v->first;
        fn_82FA5190(lbl_831BC768, v->first);
        v->first = 0;
        v->last = 0;
        v->end = 0;
    }
}

extern "C" void fn_83002148(Self_83002148 *self)
{
    self->vt = lbl_8217BDC0;
    self->vt2 = lbl_8217C940;
    if (self->evec != 0) {
        Entry_83002148 *e = self->evec->first;
        while (e != self->evec->last) {
            Free(e->obj);
            e++;
        }
        Clear((PtrVec_83002148 *)self->evec);
        fn_82FA5190(lbl_831BC768, self->evec);
        self->evec = 0;
    }
    self->flags &= 0xfe;
    if (self->o64 != 0) {
        fn_83027438(self->o64);
        Obj_83002148 *o = self->o64;
        void *pool = lbl_831BC768;
        if (o != 0) {
            o->~Obj_83002148();
            fn_82FA5190(pool, o);
        }
        self->o64 = 0;
    }
    Clear(&self->vec);
    {
        Obj_83002148 *o = self->o68;
        if (o != 0) {
            void *pool = lbl_831BC768;
            o->~Obj_83002148();
            fn_82FA5190(pool, o);
        }
    }
    if (self->p74 != 0) {
        fn_82FA5190(lbl_831BC768, self->p74);
        self->p74 = 0;
    }
    PtrVec_83002148 *pv = self->pvec;
    if (pv != 0) {
        Clear(pv);
        fn_82FA5190(lbl_831BC768, self->pvec);
    }
    fn_83007708(self);
}
