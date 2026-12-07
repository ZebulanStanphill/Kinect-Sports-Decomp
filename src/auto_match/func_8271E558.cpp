// Scaleform-style code: resolves the first argument to an object (a string argument is first
// looked up as a path through fn_826B3E08), asks the object whether it may act (virtual slot
// 0xbc), passes it to fn_826FE738 and sets the result to true; the result starts as false.
// The object is held by an intrusive reference released through fn_8267C498.

struct Object_8271E558 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual bool CanAct(); // 0xbc
    int refs;              // 0x04
};

extern "C" void fn_8267C498(Object_8271E558 *object);

struct ObjectPtr_8271E558 {
    ObjectPtr_8271E558() : object(0)
    {
    }

    ~ObjectPtr_8271E558()
    {
        if (object != 0)
            fn_8267C498(object);
    }

    __forceinline void operator=(Object_8271E558 *other)
    {
        if (other != 0)
            other->refs++;
        if (object != 0)
            fn_8267C498(object);
        object = other;
    }

    Object_8271E558 *object;
};

struct Node_8271E558 {
    int first; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
};

extern "C" void fn_826944C8(Node_8271E558 *node);

struct Ref_8271E558 {
    Node_8271E558 *node;

    ~Ref_8271E558()
    {
        Node_8271E558 *released = node;
        if (--released->refs == 0)
            fn_826944C8(released);
    }
};

struct Value_8271E558 {
    Value_8271E558() : kind(0)
    {
    }

    ~Value_8271E558();
    unsigned char kind;
    char unk01[0xf];
};

struct Env_8271E558;

struct Owner_8271E558 {
    int pad0;
    unsigned char *result; /* 0x04 */
    char pad8[0x10];
    Env_8271E558 *env; /* 0x18 */
    int argc;          /* 0x1c */
};

struct PathQuery_8271E558 {
    Ref_8271E558 *path;
    Value_8271E558 *out;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

extern "C" {
void fn_826959C8(unsigned char *value);
Value_8271E558 *fn_826957D0(Owner_8271E558 *self, int index);
Ref_8271E558 fn_82696D38(Value_8271E558 *value, Env_8271E558 *env, int length, int flags);
bool fn_826B3E08(Env_8271E558 *env, PathQuery_8271E558 *query, int unk2, int unk3);
}

extern "C" {
Object_8271E558 *fn_82695370(Value_8271E558 *value, Env_8271E558 *env);
void *fn_826A7398(Env_8271E558 *env);
void fn_826FE738(void *target, Object_8271E558 *object);
}

static __forceinline void SetBool(unsigned char *value, unsigned char b)
{
    fn_826959C8(value);
    value[0] = 2;
    value[4] = b;
}

extern "C" void fn_8271E558(Owner_8271E558 *self)
{
    SetBool(self->result, 0);
    if (self->argc < 1 || self->env == 0)
        return;
    ObjectPtr_8271E558 object;
    if (fn_826957D0(self, 0)->kind == 5) {
        Value_8271E558 found;
        bool ok;
        {
            Env_8271E558 *env = self->env;
            Value_8271E558 *name = fn_826957D0(self, 0);
            Ref_8271E558 path = fn_82696D38(name, env, -1, 0);
            PathQuery_8271E558 query = {&path, &found, 0, 0, 0, 0};
            ok = fn_826B3E08(self->env, &query, 0, 0);
        }
        if (ok && found.kind == 7)
            object = fn_82695370(&found, self->env);
    } else {
        object = fn_82695370(fn_826957D0(self, 0), self->env);
    }
    if (object.object != 0) {
        if (object.object->CanAct()) {
            fn_826FE738(fn_826A7398(self->env), object.object);
            SetBool(self->result, 1);
        }
    } else {
        fn_826FE738(fn_826A7398(self->env), 0);
        SetBool(self->result, 1);
    }
}
