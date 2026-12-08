struct StringNode_826AD078 {
    char pad0[8];
    int refCount; /* 0x08 */
};

struct Value_826AD078 {
    unsigned char type;
    char pad1[0xf];
};

struct Environment_826AD078;

class Members_826AD078
{
  public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void SetMember(Environment_826AD078 *env, StringNode_826AD078 **name, Value_826AD078 *value,
                           unsigned char *flags); /* 0x28 */
    virtual unsigned char GetMember(Environment_826AD078 *env, StringNode_826AD078 **name,
                                    Value_826AD078 *value); /* 0x2C */
};

struct Object_826AD078 {
    void *vtable;             /* 0x00 */
    int pad4;                 /* 0x04 */
    unsigned int refCount;    /* 0x08 */
    int padC;                 /* 0x0C */
    Members_826AD078 members; /* 0x10 */
};

struct Root_826AD078 {
    void *vtable;
    int pad4;
};

struct Context_826AD078 {
    char pad0[0x24c];
    char strings[4]; /* 0x24C */
};

struct Globals_826AD078 {
    Root_826AD078 root;       /* 0x000 */
    Context_826AD078 context; /* 0x008 */
    char pad258[0x30];
    void *heap; /* 0x288 */

    Context_826AD078 *GetContext()
    {
        return &context;
    }
};

struct Environment_826AD078 {
    Globals_826AD078 *globals;
};

extern "C" {
unsigned int strlen(const char *s);
char *strchr(const char *s, int c);
void *memcpy(void *dest, const void *src, unsigned int size);
StringNode_826AD078 *fn_82694700(void *strings, const char *name);
Object_826AD078 *fn_82696958(Value_826AD078 *value, int start);
void *fn_8267B890(void *heap, int size, int flags);
Object_826AD078 *fn_826C0A68(void *memory, Environment_826AD078 *env, int arg);
Value_826AD078 *fn_826961B0(Value_826AD078 *value, Object_826AD078 *object);
void fn_82696330(Value_826AD078 *value);
void fn_826824B0(Object_826AD078 *object);
void fn_826944C8(StringNode_826AD078 *node);
}

static __forceinline void AddRef(Object_826AD078 *object)
{
    object->refCount = (object->refCount + 1) & 0x8fffffff;
}

static __forceinline Object_826AD078 *AddRefed(Object_826AD078 *object)
{
    if (object != 0) {
        AddRef(object);
    }
    return object;
}

static __forceinline void ReleaseString(StringNode_826AD078 *node)
{
    if (--node->refCount == 0) {
        fn_826944C8(node);
    }
}

extern "C" Object_826AD078 *fn_826AD078(Environment_826AD078 *env, Object_826AD078 *start, int arg,
                                        const char *path)
{
    unsigned int pathSize;
    unsigned int size;
    const char *part;
    const char *next;
    Object_826AD078 *current;
    Object_826AD078 *result;
    Object_826AD078 *object;
    void *memory;
    StringNode_826AD078 *key;
    unsigned char flags;
    Value_826AD078 member;
    Value_826AD078 created;
    char name[256];

    pathSize = strlen(path) + 1;
    part = path;
    if (start != 0) {
        AddRef(start);
    }
    current = start;
    while (part != 0) {
        next = strchr(part, '.');
        if (next != 0) {
            size = next - part + 1;
            next++;
        } else {
            size = pathSize - (part - path);
        }
        if (size > 256) {
            size = 256;
        }
        memcpy(name, part, size - 1);
        name[size - 1] = 0;
        member.type = 0;
        part = next;
        key = fn_82694700(env->globals->GetContext()->strings, name);
        key->refCount++;
        if (current->members.GetMember(env, &key, &member) != 0) {
            result = AddRefed(fn_82696958(&member, 0));
        } else {
            memory = fn_8267B890(env->globals->heap, 0x30, 0);
            if (memory != 0) {
                object = fn_826C0A68(memory, env, arg);
            } else {
                object = 0;
            }
            flags = 0;
            result = object;
            current->members.SetMember(env, &key, fn_826961B0(&created, object), &flags);
            fn_82696330(&created);
        }
        if (result != 0) {
            AddRef(result);
        }
        fn_826824B0(current);
        current = result;
        ReleaseString(key);
        if (result != 0) {
            fn_826824B0(result);
        }
        fn_82696330(&member);
    }
    if (current != 0) {
        fn_826824B0(current);
    }
    return current;
}
