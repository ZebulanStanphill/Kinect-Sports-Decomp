struct Shared_82703FE0;

extern "C" void fn_826944C8(unsigned int);

typedef struct Ref_82703FE0 {
    char pad0[8];
    int refs; /* 0x8 */
} Ref_82703FE0;

typedef struct Parameters_82703FE0 {
    void *resource; /* 0x0 */
    char pad4[0x48];
    int flags;         /* 0x4c */
    const char *name;  /* 0x50 */
    unsigned int mode; /* 0x54 */
} Parameters_82703FE0;

typedef struct Context_82703FE0 {
    char pad0[8];
    Ref_82703FE0 *defaultRef; /* 0x8 */
    char padc[0x248];
    char pool[4]; /* 0x254 */
} Context_82703FE0;

typedef struct Environment_82703FE0 {
    char pad0[0x78];
    Context_82703FE0 *context; /* 0x78 */
} Environment_82703FE0;

typedef struct Owner_82703FE0 Owner_82703FE0;

typedef struct Target_82703FE0 Target_82703FE0;

typedef struct TargetVtable_82703FE0 {
    void (*beforeEnvironment[23])(void);
    Environment_82703FE0 *(*environment)(Target_82703FE0 *);
} TargetVtable_82703FE0;

struct Target_82703FE0 {
    const TargetVtable_82703FE0 *vtable; /* 0x0 */
};

extern "C" {
Parameters_82703FE0 *fn_826C6248(Parameters_82703FE0 *);
void fn_82702118(Owner_82703FE0 *, Parameters_82703FE0 *, void *);
void fn_8267C498(void *);
Ref_82703FE0 *fn_82694700(void *, const char *);
void fn_826C72C8(Target_82703FE0 *, Parameters_82703FE0 *);
void fn_826C9648(Target_82703FE0 *, Parameters_82703FE0 *, Shared_82703FE0 *);
int *fn_826D2B68(int *, int, int *, int, int, int, int, int, int);
}

struct Shared_82703FE0 {
    Ref_82703FE0 *ptr; /* 0x0 */

    __forceinline Shared_82703FE0(Ref_82703FE0 *ref) : ptr(ref)
    {
        ++ptr->refs;
    }

    __forceinline Shared_82703FE0(const Shared_82703FE0 &other) : ptr(other.ptr)
    {
        ++ptr->refs;
    }

    __forceinline ~Shared_82703FE0()
    {
        Ref_82703FE0 *ref = ptr;

        if (--ref->refs == 0) {
            fn_826944C8((unsigned int)ref);
        }
    }
};

extern "C" void fn_82703FE0(Owner_82703FE0 *self, Target_82703FE0 *target, void *input)
{
    Parameters_82703FE0 parameters;

    fn_826C6248(&parameters);
    fn_82702118(self, &parameters, input);
    switch (parameters.mode) {
    case 0: {
        Environment_82703FE0 *env = target->vtable->environment(target);
        Shared_82703FE0 ref = parameters.name == 0
                                  ? Shared_82703FE0(env->context->defaultRef)
                                  : Shared_82703FE0(fn_82694700(env->context->pool, parameters.name));
        fn_826D2B68((int *)target, (int)&parameters, (int *)&ref, parameters.flags, 0, -1, 4, 0, 0);
        break;
    }
    case 1:
        fn_826C72C8(target, &parameters);
        break;
    case 2: {
        Environment_82703FE0 *env = target->vtable->environment(target);
        Shared_82703FE0 ref = parameters.name == 0
                                  ? Shared_82703FE0(env->context->defaultRef)
                                  : Shared_82703FE0(fn_82694700(env->context->pool, parameters.name));
        fn_826C9648(target, &parameters, &ref);
        break;
    }
    }
    if (parameters.resource != 0) {
        fn_8267C498(parameters.resource);
    }
}
