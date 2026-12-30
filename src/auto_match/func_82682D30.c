typedef struct StringNode_82682D30 {
    const char *data;      /* 0x00 */
    int unk04;             /* 0x04 */
    unsigned int refCount; /* 0x08 */
} StringNode_82682D30;

typedef struct ASValue_82682D30 {
    unsigned char type; /* 0x00 */
} ASValue_82682D30;

typedef struct GFxValue_82682D30 {
    void *objectInterface; /* 0x00 */
    unsigned int type;     /* 0x04 */

    union {
        unsigned char b;
        double n;
        void *p;
    } value; /* 0x08 */
} GFxValue_82682D30;

typedef struct Object_82682D30 Object_82682D30;

typedef struct ObjectVtable_82682D30 {
    void *slot00;
    void *slot04;
    int (*GetObjectType)(Object_82682D30 *self); /* 0x08 */
} ObjectVtable_82682D30;

struct Object_82682D30 {
    ObjectVtable_82682D30 *vtable;
};

typedef struct ArrayObject_82682D30 {
    unsigned char pad00[0x10];
    Object_82682D30 base; /* 0x10 */
} ArrayObject_82682D30;

typedef struct Character_82682D30 {
    unsigned char pad00[0x80];
    int handle; /* 0x80 */
} Character_82682D30;

typedef struct WideString_82682D30 {
    unsigned char pad00[0x0c];
    unsigned short data[1]; /* 0x0c */
} WideString_82682D30;

typedef struct MovieRoot_82682D30 {
    unsigned char pad00[0x10];
    void *objectInterface; /* 0x10 */
    void *heap;            /* 0x14 */
} MovieRoot_82682D30;

extern void fn_82682748(void *objectInterface, GFxValue_82682D30 *value, void *data);
extern void fn_82681FE0(void *objectInterface, GFxValue_82682D30 *value, void *data);
extern void fn_826944C8(StringNode_82682D30 *node);
extern void fn_82696D38(StringNode_82682D30 **out, ASValue_82682D30 *value, void *env, int precision,
                        int flags);
extern unsigned char fn_82695608(ASValue_82682D30 *value, void *env);
extern double fn_826972E0(ASValue_82682D30 *value, void *env);
extern Object_82682D30 *fn_82696AD0(ASValue_82682D30 *value, void *env);
extern ArrayObject_82682D30 *fn_826BD8C8(Object_82682D30 *object);
extern Character_82682D30 *fn_826BD868(Object_82682D30 *object);
extern int fn_8269F500(Character_82682D30 *character);
extern int fn_82693A98(StringNode_82682D30 **str);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern WideString_82682D30 *fn_82682190(void *mem, StringNode_82682D30 *node, int length);
extern void fn_8267C4F0(WideString_82682D30 *str);

static __forceinline unsigned char IsArrayLike(int kind)
{
    return kind >= 6 && kind <= 42;
}

static __forceinline unsigned char IsManaged(unsigned int type)
{
    return (type & 0x40) != 0;
}

static __forceinline void ReleaseString(StringNode_82682D30 *node)
{
    if (--node->refCount == 0) {
        fn_826944C8(node);
    }
}

void fn_82682D30(MovieRoot_82682D30 *self, void *env, ASValue_82682D30 *value, GFxValue_82682D30 *dest)
{
    unsigned int toType;
    StringNode_82682D30 *wstr;
    StringNode_82682D30 *str;
    unsigned int type = dest->type;

    if (type & 0x80) {
        toType = type & 0xf;
    } else {
        switch (value->type) {
        case 0:
        case 10:
            toType = 0;
            break;
        case 2:
            toType = 2;
            break;
        case 1:
            toType = 1;
            break;
        case 3:
        case 4:
            toType = 3;
            break;
        case 6:
        case 8:
            toType = 6;
            break;
        case 7:
            toType = 8;
            break;
        default:
            toType = 4;
            break;
        }
    }

    if (IsManaged(type)) {
        fn_82682748(dest->objectInterface, dest, dest->value.p);
        dest->objectInterface = 0;
    }

    switch (toType) {
    case 0:
    case 1:
        dest->type = toType;
        break;
    case 2:
        dest->type = 2;
        dest->value.b = fn_82695608(value, env);
        break;
    case 3:
        dest->type = 3;
        dest->value.n = fn_826972E0(value, env);
        break;
    case 4: {
        fn_82696D38(&str, value, env, -1, 0);
        dest->type = 0x44;
        dest->value.p = str;
        dest->objectInterface = self->objectInterface;
        fn_82681FE0(self->objectInterface, dest, str);
        ReleaseString(str);
        break;
    }
    case 5: {
        StringNode_82682D30 *node;
        int length;
        void *mem;
        WideString_82682D30 *wide;

        fn_82696D38(&wstr, value, env, -1, 0);
        node = wstr;
        length = fn_82693A98(&wstr) + 1;
        mem = fn_8267B890(self->heap, length * 2 + 0xf, 0);
        dest->type = 0x45;
        if (mem != 0) {
            wide = fn_82682190(mem, node, length);
        } else {
            wide = 0;
        }
        dest->value.p = wide->data;
        dest->objectInterface = self->objectInterface;
        fn_82681FE0(self->objectInterface, dest, wide->data);
        if (wide != 0) {
            fn_8267C4F0(wide);
        }
        ReleaseString(wstr);
        break;
    }
    case 6: {
        unsigned int objType = 6;
        Object_82682D30 *object = fn_82696AD0(value, env);
        if (IsArrayLike(object->vtable->GetObjectType(object))) {
            ArrayObject_82682D30 *array = fn_826BD8C8(object);
            if (array->base.vtable->GetObjectType(&array->base) == 7) {
                objType = 7;
            }
        }
        dest->value.p = object;
        dest->type = objType | 0x40;
        dest->objectInterface = self->objectInterface;
        fn_82681FE0(self->objectInterface, dest, dest->value.p);
        break;
    }
    case 7:
        break;
    case 8: {
        Character_82682D30 *character = fn_826BD868(fn_82696AD0(value, env));
        dest->type = 0x48;
        dest->value.p = (void *)(character->handle != 0 ? character->handle : fn_8269F500(character));
        dest->objectInterface = self->objectInterface;
        fn_82681FE0(self->objectInterface, dest, dest->value.p);
        break;
    }
    }
}
