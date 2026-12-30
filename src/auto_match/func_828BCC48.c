typedef struct PropDef_828BCC48 {
    int pad0[2];
    unsigned int id; /* 0x08 */
} PropDef_828BCC48;

typedef struct SharedProp_828BCC48 {
    PropDef_828BCC48 *ptr;
    void *ref;
} SharedProp_828BCC48;

typedef struct PropValue_828BCC48 {
    int pad0[2];
    char data[8]; /* 0x08 */

    union {
        int i32;
        __int64 i64;
        double f64;
        float f32;
        unsigned __int64 u64;

        struct {
            unsigned int size;
            void *ptr;
        } bin;
    } u; /* 0x10 */

    int type; /* 0x18 */
} PropValue_828BCC48;

typedef struct SharedVal_828BCC48 {
    PropValue_828BCC48 *ptr;
    void *ref;
} SharedVal_828BCC48;

typedef struct Entry_828BCC48 {
    SharedProp_828BCC48 prop; /* 0x00 */
    SharedVal_828BCC48 val;   /* 0x08 */
} Entry_828BCC48;

typedef struct EntryVec_828BCC48 {
    Entry_828BCC48 *begin;
    Entry_828BCC48 *end;
    Entry_828BCC48 *cap;
    int pad;
} EntryVec_828BCC48;

typedef struct MapNode_828BCC48 {
    char pad0[0x28];
    PropDef_828BCC48 *ptr;
    void *ref;
} MapNode_828BCC48;

typedef struct Session_828BCC48 {
    char pad0[0x8c];
    void *xbl; /* 0x8c */
    char pad90[0x68];
    int propMap;               /* 0xf8 */
    MapNode_828BCC48 *propEnd; /* 0xfc */
    char pad100[0x48];
    EntryVec_828BCC48 users[4]; /* 0x148 */
} Session_828BCC48;

typedef struct WString_828BCC48 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } u;

    unsigned int len;
    unsigned int res;
    int pad;
} WString_828BCC48;

extern void fn_822315A0(void *ref);
extern void fn_82297E18(WString_828BCC48 *s);
extern void fn_82516FD8(EntryVec_828BCC48 *vec, Entry_828BCC48 *entry);
extern Entry_828BCC48 *fn_825174B8(Entry_828BCC48 *out, SharedProp_828BCC48 *prop, SharedVal_828BCC48 *val);
extern void fn_82517930(Entry_828BCC48 *dst, Entry_828BCC48 *src);
extern void fn_82517978(SharedProp_828BCC48 *dst, PropDef_828BCC48 *ptr, void *ref, int flag);
extern unsigned char fn_828AD0F8(Session_828BCC48 *self);
extern unsigned char fn_828AD488(Session_828BCC48 *self);
extern unsigned char fn_828BA358(PropValue_828BCC48 *a, void *b);
extern unsigned char fn_828BB7B8(PropValue_828BCC48 *v, WString_828BCC48 *out);
extern void fn_828C2308(MapNode_828BCC48 **out, int *map, void *key);
extern unsigned char fn_828C4240(Session_828BCC48 *self);
extern void fn_828ED3B8(void *xbl, int userIdx, unsigned int propId, unsigned int size, void *data);
extern void fn_828ED3D0(void *xbl, int userIdx, unsigned int propId, int val);
extern void fn_828ED408(void *xbl, int userIdx, unsigned int propId, __int64 val);
extern void fn_828ED440(void *xbl, int userIdx, unsigned int propId, unsigned short *str);

static __forceinline unsigned char getInt(PropValue_828BCC48 *v, int *out)
{
    if (v->type == 1) {
        *out = v->u.i32;
        return 1;
    }
    return 0;
}

static __forceinline unsigned char getInt64(PropValue_828BCC48 *v, __int64 *out)
{
    if (v->type == 2) {
        *out = v->u.i64;
        return 1;
    }
    return 0;
}

static __forceinline unsigned char getDouble(PropValue_828BCC48 *v, double *out)
{
    if (v->type == 3) {
        *out = v->u.f64;
        return 1;
    }
    return 0;
}

static __forceinline unsigned char getFloat(PropValue_828BCC48 *v, float *out)
{
    if (v->type == 5) {
        *out = v->u.f32;
        return 1;
    }
    return 0;
}

static __forceinline unsigned char getBinary(PropValue_828BCC48 *v, void **outPtr, unsigned int *outSize)
{
    if (v->type == 6) {
        *outPtr = v->u.bin.ptr;
        *outSize = v->u.bin.size;
        return 1;
    }
    return 0;
}

static __forceinline unsigned char getDateTime(PropValue_828BCC48 *v, unsigned __int64 *out)
{
    if (v->type == 7) {
        *out = v->u.u64;
        return 1;
    }
    return 0;
}

unsigned char fn_828BCC48(Session_828BCC48 *self, int userIdx, void *key, SharedVal_828BCC48 *value)
{
    SharedProp_828BCC48 prop;
    Entry_828BCC48 tmp1;
    Entry_828BCC48 tmp2;
    unsigned int propId;
    unsigned char ready;
    unsigned char valid;
    unsigned char dirty;

    {
        MapNode_828BCC48 *node;
        fn_828C2308(&node, &self->propMap, key);
        if (node == self->propEnd) {
            prop.ptr = 0;
            prop.ref = 0;
        } else {
            prop.ptr = 0;
            prop.ref = 0;
            fn_82517978(&prop, node->ptr, node->ref, 0);
        }
    }

    propId = prop.ptr->id;
    ready = (self->xbl != 0 && (fn_828AD0F8(self) || fn_828AD488(self) || fn_828C4240(self)));
    valid = (ready && userIdx < 4);
    dirty = 0;

    if (valid) {
        EntryVec_828BCC48 *vec = &self->users[userIdx];
        unsigned int count = (unsigned int)(vec->end - vec->begin);
        unsigned int i;
        int found = -1;

        for (i = 0; i < count; i++) {
            if (vec->begin[i].prop.ptr->id == propId) {
                found = (int)i;
                break;
            }
        }

        if (found == -1) {
            fn_82516FD8(vec, fn_825174B8(&tmp1, &prop, value));
            if (tmp1.val.ref != 0) {
                fn_822315A0(tmp1.val.ref);
            }
            if (tmp1.prop.ref != 0) {
                fn_822315A0(tmp1.prop.ref);
            }
            dirty = 1;
        } else {
            PropValue_828BCC48 *cur = vec->begin[found].val.ptr;
            PropValue_828BCC48 *val = value->ptr;
            unsigned char same = (cur->type == val->type && fn_828BA358(cur, val->data));
            if (!same) {
                Entry_828BCC48 *slot = &vec->begin[found];
                fn_82517930(slot, fn_825174B8(&tmp2, &prop, value));
                if (tmp2.val.ref != 0) {
                    fn_822315A0(tmp2.val.ref);
                }
                if (tmp2.prop.ref != 0) {
                    fn_822315A0(tmp2.prop.ref);
                }
                dirty = 1;
            }
        }
    }

    if (dirty) {
        switch (value->ptr->type) {
        case 1: {
            int v;
            if (getInt(value->ptr, &v)) {
                fn_828ED3D0(self->xbl, userIdx, propId, v);
            }
            break;
        }
        case 2: {
            __int64 v;
            if (getInt64(value->ptr, &v)) {
                fn_828ED408(self->xbl, userIdx, propId, v);
            }
            break;
        }
        case 4: {
            WString_828BCC48 s;
            s.len = 0;
            s.u.buf[0] = 0;
            s.res = 7;
            if (fn_828BB7B8(value->ptr, &s)) {
                unsigned short *p = s.res >= 8 ? s.u.ptr : s.u.buf;
                fn_828ED440(self->xbl, userIdx, propId, p);
            }
            fn_82297E18(&s);
            break;
        }
        case 3: {
            double v;
            if (getDouble(value->ptr, &v)) {
                fn_828ED3B8(self->xbl, userIdx, propId, 8, &v);
            }
            break;
        }
        case 5: {
            float v;
            if (getFloat(value->ptr, &v)) {
                fn_828ED3B8(self->xbl, userIdx, propId, 4, &v);
            }
            break;
        }
        case 7: {
            unsigned __int64 v;
            if (getDateTime(value->ptr, &v)) {
                fn_828ED3B8(self->xbl, userIdx, propId, 8, &v);
            }
            break;
        }
        case 6: {
            void *p = 0;
            unsigned int sz = 0;
            if (getBinary(value->ptr, &p, &sz) && p != 0 && sz != 0) {
                fn_828ED3B8(self->xbl, userIdx, propId, sz, p);
            }
            break;
        }
        }
    }

    if (prop.ref != 0) {
        fn_822315A0(prop.ref);
    }
    if (value->ref != 0) {
        fn_822315A0(value->ref);
    }
    return valid;
}
