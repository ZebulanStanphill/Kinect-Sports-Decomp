typedef struct Value_826C1620 {
    unsigned char type;  /* 0x0 */
    unsigned char flags; /* 0x1 */
    char data[14];
} Value_826C1620;

typedef struct Ref_826C1620 {
    char pad00[8];
    unsigned int count; /* 0x8 */
} Ref_826C1620;

typedef struct Pair_826C1620 {
    Ref_826C1620 *first;  /* 0x0 */
    Ref_826C1620 *second; /* 0x4 */
    unsigned char flags;  /* 0x8 */
} Pair_826C1620;

typedef struct Owner_826C1620 {
    int reserved;
    Pair_826C1620 current; /* 0x4 */
    Pair_826C1620 cached;  /* 0x10 */
} Owner_826C1620;

typedef struct Key_826C1620 {
    int reserved;
    unsigned char type; /* 0x4 */
} Key_826C1620;

typedef struct Fallback_826C1620 Fallback_826C1620;

typedef struct FallbackVtable_826C1620 {
    void (*reserved[11])(void);
    int (*lookup)(Fallback_826C1620 *, Key_826C1620 *, void *, Value_826C1620 *);
} FallbackVtable_826C1620;

struct Fallback_826C1620 {
    const FallbackVtable_826C1620 *vtable;
};

typedef struct Proxy_826C1620 {
    char pad00[0x10];
    Fallback_826C1620 fallback; /* 0x10 */
} Proxy_826C1620;

typedef struct Context_826C1620 {
    char pad00[0x14];
    Proxy_826C1620 *proxy; /* 0x14 */
    char table[4];         /* 0x18 */
} Context_826C1620;

extern void fn_826824B0(Ref_826C1620 *);
extern void fn_826959C8(Value_826C1620 *);
extern void fn_82695FA0(Value_826C1620 *, const Value_826C1620 *);
extern void fn_82696330(Value_826C1620 *);
extern void fn_826964E0(Value_826C1620 *, Pair_826C1620 *);
extern unsigned char fn_826BFF48(void *, void *, Value_826C1620 *);
extern unsigned char fn_826C06A0(void *, void *, Value_826C1620 *);
extern void fn_826C3378(Pair_826C1620 *, Ref_826C1620 *, unsigned char);
extern void fn_826C3768(Pair_826C1620 *, const Pair_826C1620 *);

static __forceinline void Release(Pair_826C1620 *pair)
{
    if ((pair->flags & 2) == 0 && pair->first) {
        fn_826824B0(pair->first);
    }
    pair->first = 0;
    if ((pair->flags & 1) == 0 && pair->second) {
        fn_826824B0(pair->second);
    }
    pair->second = 0;
}

static __forceinline void AddReference(unsigned int *count)
{
    ++*count;
}

static __forceinline void ClearFlags(unsigned int *count)
{
    *count &= 0x8fffffff;
}

int fn_826C1620(Owner_826C1620 *self, Context_826C1620 *context, Key_826C1620 *key, void *name,
                Value_826C1620 *out, unsigned char cached)
{
    Pair_826C1620 value;
    Pair_826C1620 current;
    Value_826C1620 found;
    Value_826C1620 resolved;
    unsigned char result;
    int status;

    found.type = 0;
    found.flags = 0;
    resolved.type = 10;
    if (key->type > 6) {
        result = fn_826BFF48(context->table, name, &found);
    } else {
        result = fn_826C06A0(context->table, name, &found);
    }
    if (result) {
        fn_82695FA0(&resolved, &found);
    }
    if (resolved.type != 10) {
        fn_82695FA0(out, &resolved);
        goto success;
    }
    {
        value.flags = 0;
        value.first = 0;
        value.second = 0;
        if (cached) {
            fn_826C3768(&value, &self->cached);
        } else {
            Ref_826C1620 *ref = self->current.first;
            current.flags = 0;
            current.first = ref;
            if (ref) {
                AddReference(&ref->count);
                ClearFlags(&ref->count);
            }
            current.second = 0;
            if (self->current.second) {
                fn_826C3378(&current, self->current.second, self->current.flags & 1);
            }
            fn_826C3768(&value, &current);
            Release(&current);
        }
        if (!value.first) {
            Proxy_826C1620 *proxy;
            fn_826959C8(out);
            out->type = 0;
            proxy = context->proxy;
            if (proxy) {
                status = proxy->fallback.vtable->lookup(&proxy->fallback, key, name, out);
                Release(&value);
                goto done;
            }
        } else {
            fn_826964E0(out, &value);
        }
        Release(&value);
    }
success:
    status = 1;
done:
    fn_82696330(&resolved);
    fn_82696330(&found);
    return status;
}
