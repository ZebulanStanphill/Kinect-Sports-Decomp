typedef struct Object_82696958 {
    int vt;
    int refCount; /* 0x4 */
    char pad8[0x68 - 0x8];
    char members[1]; /* 0x68 */
} Object_82696958;

typedef struct Value_82696958 {
    unsigned char type; /* 0x0 */
    char pad1[3];
    void *object; /* 0x4 */
    int pad8[2];
} Value_82696958;

typedef struct Env_82696958 {
    char pad0[0x74];
    Object_82696958 *global; /* 0x74 */
} Env_82696958;

typedef struct Weak_82696958 {
    void *node;          /* 0x0 */
    void *owner;         /* 0x4 */
    unsigned char flags; /* 0x8 */
} Weak_82696958;

extern Weak_82696958 *fn_82696728(Weak_82696958 *out, Value_82696958 *value, Env_82696958 *env);
extern unsigned char fn_82696610(Value_82696958 *value, Env_82696958 *env, void *members,
                                 Value_82696958 *out);
extern void fn_826959C8(Value_82696958 *value);
extern void fn_8267C498(Object_82696958 *object);
extern void fn_826824B0(void *node);

static __forceinline void ReleaseWeak(Weak_82696958 *weak)
{
    if (weak->node != 0 && (weak->flags & 2) == 0) {
        fn_826824B0(weak->node);
    }
    weak->node = 0;
    if ((weak->flags & 1) == 0 && weak->owner != 0) {
        fn_826824B0(weak->owner);
    }
}

static __forceinline void DestroyValue(Value_82696958 *value)
{
    if (value->type >= 5) {
        fn_826959C8(value);
    }
}

void *fn_82696958(Value_82696958 *value, Env_82696958 *env)
{
    switch (value->type) {
    case 6:
        return value->object;
    case 8:
        if (value->object != 0) {
            return value->object;
        }
        break;
    case 9: {
        Object_82696958 *global = env->global;
        if (global != 0) {
            Value_82696958 resolved;
            global->refCount++;
            resolved.type = 0;
            if (fn_82696610(value, env, global->members, &resolved) != 0) {
                void *result = fn_82696958(&resolved, env);
                DestroyValue(&resolved);
                fn_8267C498(global);
                return result;
            }
            DestroyValue(&resolved);
            fn_8267C498(global);
        }
        break;
    }
    case 11: {
        Weak_82696958 weak;
        void *result;
        fn_82696728(&weak, value, env);
        if (weak.node != 0) {
            result = weak.node;
            ReleaseWeak(&weak);
            return result;
        }
        ReleaseWeak(&weak);
        break;
    }
    }
    return 0;
}
