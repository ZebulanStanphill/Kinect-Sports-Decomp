struct StrBuf_8271BF18 {
    const char *data;
    int length;
    char pad[0x18];
};

struct Node_8271BF18 {
    char pad[8];
    int refs;
};

extern "C" void fn_826944C8(Node_8271BF18 *node);

struct Name_8271BF18 {
    Node_8271BF18 *node;

    Name_8271BF18(Node_8271BF18 *n) : node(n)
    {
        node->refs++;
    }

    ~Name_8271BF18()
    {
        Node_8271BF18 *n = node;

        if (--n->refs == 0)
            fn_826944C8(n);
    }
};

struct Value_8271BF18;

extern "C" void fn_82696330(Value_8271BF18 *value);

struct Value_8271BF18 {
    unsigned char type;
    char pad[3];
    Node_8271BF18 *node;
    char pad2[8];

    Value_8271BF18(Name_8271BF18 &s) : type(5), node(s.node)
    {
        node->refs++;
    }

    ~Value_8271BF18()
    {
        fn_82696330(this);
    }
};

struct Self_8271BF18;

struct PropFlags_8271BF18 {
    unsigned char bits;

    PropFlags_8271BF18() : bits(0)
    {
    }
};

struct Sink_8271BF18 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Set(Self_8271BF18 *self, Name_8271BF18 *name, Value_8271BF18 *value,
                     PropFlags_8271BF18 *flags) = 0;
};

struct Self_8271BF18 {
    char pad[0x78];
    int strings;
};

extern "C" {
void fn_8268AFB0(StrBuf_8271BF18 *buf, unsigned int heap);
void fn_8268AFD8(StrBuf_8271BF18 *buf);
void fn_8268B118(StrBuf_8271BF18 *buf);
void fn_8268B120(StrBuf_8271BF18 *buf, unsigned int c);
unsigned int fn_8268AFF0(StrBuf_8271BF18 *buf);
unsigned int fn_8268ADD8(unsigned int *src, int start, int *pos);
unsigned int fn_8268AE48(unsigned int *src, int *pos);
Node_8271BF18 *fn_82694610(int table, const char *data, int length);
extern unsigned int lbl_831E7E64;
extern char lbl_82196582[];
}

static __forceinline const char *Text_8271BF18(StrBuf_8271BF18 *buf)
{
    return buf->data ? buf->data : lbl_82196582;
}

static __forceinline void Emit_8271BF18(Self_8271BF18 *self, Sink_8271BF18 *sink, StrBuf_8271BF18 *key,
                                        StrBuf_8271BF18 *val)
{
    Name_8271BF18 text(fn_82694610(self->strings + 0x254, Text_8271BF18(val), val->length));
    Value_8271BF18 value(text);
    PropFlags_8271BF18 flags;

    {
        Name_8271BF18 name(fn_82694610(self->strings + 0x254, Text_8271BF18(key), key->length));
        sink->Set(self, &name, &value, &flags);
    }
}

extern "C" int fn_8271BF18(Self_8271BF18 *self, Sink_8271BF18 *sink, unsigned int *src)
{
    StrBuf_8271BF18 key;
    StrBuf_8271BF18 val;
    int pos;
    unsigned int c;
    unsigned char inKey;

    fn_8268AFB0(&key, lbl_831E7E64);
    fn_8268AFB0(&val, lbl_831E7E64);
    if ((*(unsigned int *)(*src & 0xfffffffc) & 0x7fffffff) == 0) {
        fn_8268AFD8(&val);
        fn_8268AFD8(&key);
        return 0;
    }
    inKey = 1;
    c = fn_8268ADD8(src, 0, &pos);
    while (c != 0) {
        if (c == '\r')
            c = '\n';
        if (c == '&') {
            Emit_8271BF18(self, sink, &key, &val);
            fn_8268B118(&key);
            fn_8268B118(&val);
            inKey = 1;
        } else if (inKey) {
            if (c == '=')
                inKey = 0;
            else
                fn_8268B120(&key, c);
        } else {
            fn_8268B120(&val, c);
        }
        c = fn_8268AE48(src, &pos);
    }
    if (fn_8268AFF0(&key) != 0)
        Emit_8271BF18(self, sink, &key, &val);
    fn_8268AFD8(&val);
    fn_8268AFD8(&key);
    return 1;
}
