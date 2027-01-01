struct Node_82698190 {
    const char *text;
    void *owner;
    unsigned refs;
};
struct Value_82698190;
struct String_82698190;
extern "C" {
void fn_826944C8(Node_82698190 *);
void fn_826959C8(Value_82698190 *);
void fn_82681898(Value_82698190 *, double);
unsigned char fn_826951A0(const Value_82698190 *);
double fn_826972E0(const Value_82698190 *, void *);
int fn_82697610(const Value_82698190 *, void *);
void fn_826979D0(Value_82698190 *, const Value_82698190 *, void *, int);

String_82698190 *fn_826953D8(const Value_82698190 *, void *);
}

struct String_82698190 {
    Node_82698190 *node;

    __forceinline String_82698190()
    {
    }

    __forceinline String_82698190(Node_82698190 *p) : node(p)
    {
        ++node->refs;
    }

    __forceinline ~String_82698190()
    {
        if (--node->refs == 0)
            fn_826944C8(node);
    }
};

extern "C" String_82698190 fn_82696D38(const Value_82698190 *, void *, int, int);

struct Value_82698190 {
    unsigned char type;
    Node_82698190 *ptr;

    union {
        double number;
        int integer;
    };

    __forceinline Value_82698190()
    {
    }

    __forceinline Value_82698190(double v) : type(3), number(v)
    {
    }

    __forceinline ~Value_82698190()
    {
        if (type >= 5)
            fn_826959C8(this);
    }

    __forceinline bool undefined() const
    {
        return type == 0 || type == 10;
    }

    __forceinline bool nullish() const
    {
        return undefined() || type == 1;
    }

    __forceinline bool numeric() const
    {
        return type == 3 || type == 4;
    }

    __forceinline bool object() const
    {
        return type == 8 || type == 11;
    }
};

static __forceinline bool notNumber(double d)
{
    unsigned __int64 bits = *(unsigned __int64 *)&d;
    return (bits & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL && (bits & 0xfffffffffffffULL) != 0;
}

static __forceinline bool equalHandles(String_82698190 *a, String_82698190 *b)
{
    return a->node == b->node;
}

extern "C" bool fn_82698190(const Value_82698190 *a, void *env, const Value_82698190 *b)
{
    bool left = a->nullish(), right = b->nullish();
    if (left || right)
        return left == right;
    switch (a->type) {
    case 5:
        if (b->numeric()) {
            Value_82698190 v(fn_826972E0(a, env));
            return fn_82698190(&v, env, b);
        }
        if (b->type == 2) {
            Value_82698190 v(fn_826972E0(b, env));
            return fn_82698190(a, env, &v);
        }
        if (!b->object() && b->type != 6) {
            String_82698190 s = fn_82696D38(b, env, -1, 0);
            return String_82698190(a->ptr).node == s.node;
        } else {
            Value_82698190 v;
            fn_826979D0(&v, b, env, 0);
            if (fn_826951A0(&v))
                return fn_82698190(a, env, &v);
            return false;
        }
    case 2: {
        Value_82698190 v(fn_826972E0(a, env));
        return fn_82698190(&v, env, b);
    }
    case 3:
        if (b->type == 2)
            goto compareDouble;
        if (!b->object() && b->type != 6) {
        compareDouble:
            double y = fn_826972E0(b, env);
            double x = a->number;
            if (notNumber(x) && notNumber(y))
                return true;
            if (notNumber(x) || notNumber(y))
                return false;
            return x == y;
        } else {
            Value_82698190 v;
            fn_826979D0(&v, b, env, 0);
            if (fn_826951A0(&v))
                return fn_82698190(a, env, &v);
            return false;
        }
    case 4:
        if (b->type == 3) {
            Value_82698190 v;
            v.type = 0;
            fn_82681898(&v, (double)a->integer);
            return fn_82698190(&v, env, b);
        }
        if (b->type == 2)
            goto compareInt;
        if (!b->object() && b->type != 6) {
        compareInt:
            return a->integer == fn_82697610(b, env);
        } else {
            Value_82698190 v;
            fn_826979D0(&v, b, env, 0);
            if (fn_826951A0(&v))
                return fn_82698190(a, env, &v);
            return false;
        }
    case 6:
    case 8:
        if (b->numeric() || b->type == 5 || b->type == 2) {
            Value_82698190 v;
            fn_826979D0(&v, a, env, 0);
            if (fn_826951A0(&v))
                return fn_82698190(&v, env, b);
            return false;
        }
        if (a->type == 6 && b->type == 6)
            return a->ptr == b->ptr;
        if (a->type == 8 && b->type == 8)
            return a->ptr == b->ptr;
        return false;
    case 7:
        if (b->type != 7)
            return false;
        if (a->ptr && b->ptr)
            return equalHandles(fn_826953D8(a, env), fn_826953D8(b, env));
        return a->ptr == b->ptr;
    default:
        return a->type == b->type;
    }
}
