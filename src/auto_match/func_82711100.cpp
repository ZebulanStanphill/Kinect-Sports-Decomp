/* GFx ActionScript String.split: builds an array of the pieces of a string. */
struct Node_82711100 {
    const char *str; /* 0x0 */
    void *owner;     /* 0x4 */
    int refs;        /* 0x8 */
};

struct TextData_82711100 {
    unsigned int size;
    long refs; /* 0x4 */
};

struct Value_82711100;
struct Array_82711100;
struct Owner_82711100;
struct Text_82711100;
struct String_82711100;

extern "C" {
long _InterlockedExchangeAdd(long *value, long amount);
void fn_8267BE38(void *data);
void fn_826944C8(Node_82711100 *node);
void fn_82696330(Value_82711100 *value);
void fn_826A2F80(Array_82711100 *array, const Value_82711100 *value);
void fn_8268B330(Text_82711100 *text);
void fn_8268BEA8(Text_82711100 *text);
void fn_8268B400(Text_82711100 *text, unsigned int ch);
unsigned int fn_826BD078(const char **it);
Array_82711100 *fn_826B32D0(Owner_82711100 *owner, void *proto, void *arg, int a, int b);
}

/* Heap text whose data pointer carries two tag bits. */
struct Text_82711100 {
    unsigned int tagged;

    Text_82711100()
    {
        fn_8268B330(this);
    }
    ~Text_82711100()
    {
        TextData_82711100 *data = (TextData_82711100 *)(tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
    }
    void Clear()
    {
        fn_8268BEA8(this);
    }
    void AppendChar(unsigned int ch)
    {
        fn_8268B400(this, ch);
    }
};

/* Interned, reference counted string. */
struct String_82711100 {
    Node_82711100 *node;

    String_82711100(const String_82711100 &other) : node(other.node)
    {
        node->refs++;
    }

    ~String_82711100()
    {
        Node_82711100 *n = node;
        if (--n->refs == 0) {
            fn_826944C8(n);
        }
    }
    const char *ToCStr() const
    {
        return node->str;
    }
};

struct Value_82711100 {
    unsigned char type; /* 0x0 */
    Node_82711100 *node; /* 0x4 */
    int pad8[2];

    Value_82711100(const String_82711100 &s) : type(5), node(s.node)
    {
        node->refs++;
    }
    ~Value_82711100()
    {
        fn_82696330(this);
    }
};

struct Array_82711100 {
    void PushBack(const Value_82711100 &value)
    {
        fn_826A2F80(this, &value);
    }
};

/* noalias: the original keeps the created string's node in a register across the
 * following calls, i.e. it knows this callee does not retain the address of its
 * result slot. Link-time code generation with the callee's unit gives the same
 * code without the attribute. */
extern "C" __declspec(noalias) String_82711100 fn_8269A190(char *table, const Text_82711100 *text);

struct Strings_82711100 {
    Node_82711100 *empty; /* 0x000 */
    char pad4[0x248];
    char table[4]; /* 0x24c */

    String_82711100 CreateString(const Text_82711100 &text)
    {
        String_82711100 r = fn_8269A190(table, &text);
        return r;
    }
};

struct Core_82711100 {
    int unk0;
    int unk4;
    Strings_82711100 strings; /* 0x008 */
    char pad258[0x48];
    void *arrayProto; /* 0x2a0 */
};

struct Ptr_82711100 {
    Array_82711100 *object;

    Ptr_82711100(Array_82711100 *o) : object(o)
    {
    }
    Ptr_82711100(const Ptr_82711100 &other);

    Array_82711100 *operator->() const
    {
        return object;
    }
};

struct Context_82711100 {
    Core_82711100 *core;

    String_82711100 CreateString(const Text_82711100 &text) const
    {
        return core->strings.CreateString(text);
    }
};

struct Core_82711100;
struct Context_82711100;
extern "C" String_82711100 fn_82710118(const Context_82711100 *sc, const char *s, const char *end);

struct Owner_82711100 {
    char pad0[0x78];
    Context_82711100 sc; /* 0x78 */
};

extern "C" Ptr_82711100 fn_82711100(Owner_82711100 *owner,
                                         const String_82711100 *str, const char *delimiter,
                                         int limit)
{
    Context_82711100 *sc = &owner->sc;
    Ptr_82711100 array(fn_826B32D0(owner, owner->sc.core->arrayProto, (char *)owner->sc.core + 0x10, 0, -1));
    const char *it = str->ToCStr();
    if (limit < 0) {
        limit = 0;
    }
    if (delimiter == 0) {
        array->PushBack(Value_82711100(*str));
    } else if (*delimiter == 0) {
        Text_82711100 text;
        unsigned int ch;
        while ((ch = fn_826BD078(&it)) != 0) {
            text.Clear();
            text.AppendChar(ch);
            array->PushBack(Value_82711100(sc->CreateString(text)));
        }
    } else {
        int count = 0;
        const char *seg = it;
        unsigned int c1;
        unsigned int c2;
        const char *mark;
        do {
            const char *delim = delimiter;
            const char *prev;
            mark = it;
            const char *matchStart = 0;
            do {
                prev = it;
                c1 = fn_826BD078(&it);
                c2 = fn_826BD078(&delim);
                if (matchStart == 0) {
                    matchStart = it;
                }
            } while (c1 != 0 && c2 != 0 && c1 == c2);
            if (c1 != 0 && c2 != 0) {
                it = matchStart;
            }
            if (c2 == 0) {
                if (count >= limit) {
                    break;
                }
                array->PushBack(Value_82711100(fn_82710118(sc, seg, mark)));
                it = prev;
                seg = prev;
                count++;
            }
        } while (c1 != 0);
        if (count < limit) {
            if (c2 == 0) {
                array->PushBack(Value_82711100(fn_82710118(sc, seg, mark)));
            } else {
                array->PushBack(Value_82711100(fn_82710118(sc, seg, 0)));
            }
        }
    }
    return array;
}
