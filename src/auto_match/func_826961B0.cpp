extern "C" {
void fn_826824B0(void *);
void fn_826C3378(void *, void *, int);
}

struct Rep_826961B0 {
    int pad0;
    int pad4;
    unsigned int rc;
};

struct Ref_826961B0 {
    Rep_826961B0 *rep;
    void *owner;
    unsigned char flags;

    Ref_826961B0()
    {
    }

    __forceinline ~Ref_826961B0()
    {
        if ((flags & 2) == 0 && rep != 0) {
            fn_826824B0(rep);
        }
        rep = 0;
        if ((flags & 1) == 0 && owner != 0) {
            fn_826824B0(owner);
        }
    }
};

struct Sub_826961B0 {
    virtual void v0();
    virtual void v1();
    virtual int GetType();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual Ref_826961B0 ToFunction();
};

struct Obj_826961B0 {
    char pad0[8];
    unsigned int rc;
    int padc;
    Sub_826961B0 sub;
};

struct RefStorage_826961B0 {
    Rep_826961B0 *rep;
    void *owner;
    unsigned char flags;

    __forceinline void CopyFrom(const Ref_826961B0 &o)
    {
        flags = 0;
        rep = o.rep;
        if (rep != 0) {
            rep->rc = (rep->rc + 1) & 0x8fffffff;
        }
        owner = 0;
        if (o.owner != 0) {
            fn_826C3378(this, o.owner, o.flags & 1);
        }
    }
};

struct Val_826961B0 {
    unsigned char type;
    char pad[3];

    union {
        Obj_826961B0 *obj;
        RefStorage_826961B0 ref;
    };

    __forceinline void SetFunction(const Ref_826961B0 &o)
    {
        ref.CopyFrom(o);
    }
};

extern "C" Val_826961B0 *fn_826961B0(Val_826961B0 *out, Obj_826961B0 *o)
{
    if (o != 0 && o->sub.GetType() == 0x17) {
        out->type = 8;
        out->SetFunction(o->sub.ToFunction());
        return out;
    }
    out->obj = o;
    out->type = 6;
    if (o != 0) {
        o->rc = (o->rc + 1) & 0x8fffffff;
    }
    return out;
}
