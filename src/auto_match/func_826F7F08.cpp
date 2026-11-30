struct Shared_826F7F08;

extern "C" void fn_826944C8(unsigned int);

typedef struct Ref_826F7F08 {
    char pad0[8];
    int refs;
} Ref_826F7F08;

typedef struct Parameters_826F7F08 {
    void *resource;
    char pad4[0x48];
    int flags;
    const char *name;
    unsigned int mode;
} Parameters_826F7F08;

typedef struct Context_826F7F08 {
    char pad0[8];
    Ref_826F7F08 *defaultRef;
    char padc[0x248];
    char pool[4];
} Context_826F7F08;

typedef struct Environment_826F7F08 {
    char pad0[0x78];
    Context_826F7F08 *context;
} Environment_826F7F08;

typedef struct Owner_826F7F08 Owner_826F7F08;

typedef struct OwnerVtable_826F7F08 {
    void (*beforeBuild[8])(void);
    void (*build)(Owner_826F7F08 *, Parameters_826F7F08 *);
} OwnerVtable_826F7F08;

struct Owner_826F7F08 {
    const OwnerVtable_826F7F08 *vtable;
};

typedef struct Target_826F7F08 Target_826F7F08;

typedef struct TargetVtable_826F7F08 {
    void (*beforeEnvironment[23])(void);
    Environment_826F7F08 *(*environment)(Target_826F7F08 *);
} TargetVtable_826F7F08;

struct Target_826F7F08 {
    const TargetVtable_826F7F08 *vtable;
};

extern "C" {
Parameters_826F7F08 *fn_826C6248(Parameters_826F7F08 *);
void fn_8267C498(void *);
Ref_826F7F08 *fn_82694700(void *, const char *);
void fn_826C72C8(Target_826F7F08 *, Parameters_826F7F08 *);
void fn_826C9648(Target_826F7F08 *, Parameters_826F7F08 *, Shared_826F7F08 *);
int *fn_826D2B68(int *, int, int *, int, int, int, int, int, int);
}

struct Shared_826F7F08 {
    Ref_826F7F08 *ptr;

    __forceinline Shared_826F7F08(Ref_826F7F08 *ref) : ptr(ref)
    {
        ++ptr->refs;
    }

    __forceinline Shared_826F7F08(const Shared_826F7F08 &other) : ptr(other.ptr)
    {
        ++ptr->refs;
    }

    __forceinline ~Shared_826F7F08()
    {
        Ref_826F7F08 *ref = ptr;

        if (--ref->refs == 0) {
            fn_826944C8((unsigned int)ref);
        }
    }
};

extern "C" void fn_826F7F08(Owner_826F7F08 *self, Target_826F7F08 *target)
{
    Parameters_826F7F08 parameters;

    fn_826C6248(&parameters);
    self->vtable->build(self, &parameters);
    switch (parameters.mode) {
    case 0: {
        Environment_826F7F08 *env = target->vtable->environment(target);
        Shared_826F7F08 ref = parameters.name == 0
                                  ? Shared_826F7F08(env->context->defaultRef)
                                  : Shared_826F7F08(fn_82694700(env->context->pool, parameters.name));
        fn_826D2B68((int *)target, (int)&parameters, (int *)&ref, parameters.flags, 0, -1, 4, 0, 0);
        break;
    }
    case 1:
        fn_826C72C8(target, &parameters);
        break;
    case 2: {
        Environment_826F7F08 *env = target->vtable->environment(target);
        Shared_826F7F08 ref = parameters.name == 0
                                  ? Shared_826F7F08(env->context->defaultRef)
                                  : Shared_826F7F08(fn_82694700(env->context->pool, parameters.name));
        fn_826C9648(target, &parameters, &ref);
        break;
    }
    }
    if (parameters.resource != 0) {
        fn_8267C498(parameters.resource);
    }
}
