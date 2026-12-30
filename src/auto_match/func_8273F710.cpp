#include "game/String_8268C510.h"

struct Node_8273F710 {
    const char *text;
    int pad, refs;
    unsigned hash;
};

struct Obj_8273F710 {
    int pad[2];
    unsigned refs;
};

struct Globals_8273F710 {
    char pad[12];
    Node_8273F710 *empty;
    char pad2[0xa0];
    Node_8273F710 *object;
    char pad3[0x1a0];
    char strings[0x4c];
    void *root;
};

struct Env_8273F710 {
    char pad[0x78];
    Globals_8273F710 *globals;
};

struct Args_8273F710 {
    int pad;
    unsigned char *out;
    char pad2[16];
    Env_8273F710 *env;
    int count;
};
struct Weak_8273F710;
struct String_8273F710;

struct Entry_8273F710 {
    Node_8273F710 *key;
    void *ops;
    Obj_8273F710 *obj;
};

struct Services_8273F710 {
    void *pad[3];
    void *(*get)(void *, int);
};

struct Reader_8273F710 {
    void *pad;
    unsigned char (*read)(void *, String_8268C510 *, String_8268C510 *, void *, void *);
};

extern "C" {
extern const char lbl_82196582[], lbl_8201232C[], lbl_82012260[], lbl_820121E0[];
void *fn_826957D0(Args_8273F710 *, int);

void fn_82681728(Node_8273F710 **, void *, const char *);
void fn_826944C8(Node_8273F710 *);
void fn_8269A190(Node_8273F710 **, void *, const String_8268C510 *);
void fn_82694BF0(Node_8273F710 **, const char *);

Entry_8273F710 *fn_8273E508(void *, Node_8273F710 **);
void fn_82696BC8(void *, Obj_8273F710 *);
void fn_826824B0(void *);
Obj_8273F710 *fn_826B32D0(Env_8273F710 *, void *, Node_8273F710 **, int, int);
unsigned char fn_8273C948(Obj_8273F710 *, String_8268C510 *, String_8268C510 *);
void fn_826959C8(void *);
char *fn_826A7398(Env_8273F710 *);
void fn_8267C4F0(void *);
void fn_8273CA78(Obj_8273F710 *, Env_8273F710 *, Obj_8273F710 *);
void fn_8273F468(void *, void *, void *, unsigned);
void fn_8267C488(void *);
}

struct String_8273F710 {
    Node_8273F710 *node;

    String_8273F710()
    {
    }

    String_8273F710(Env_8273F710 *env, const char *text)
    {
        fn_82681728(&node, env->globals->strings, text);
    }

    String_8273F710(Env_8273F710 *env, const String_8268C510 &str)
    {
        fn_8269A190(&node, env->globals->strings, &str);
    }

    __forceinline String_8273F710 &operator=(const String_8273F710 &other)
    {
        Node_8273F710 *n = other.node;
        Node_8273F710 *old = node;
        ++n->refs;
        if (!--old->refs)
            fn_826944C8(old);
        node = n;
        return *this;
    }

    ~String_8273F710()
    {
        Node_8273F710 *old = node;
        if (!--old->refs)
            fn_826944C8(old);
    }
};

struct Weak_8273F710 {
    char *owner;
    void *obj;
    unsigned char flags;

    __forceinline ~Weak_8273F710()
    {
        if (!(flags & 2) && owner)
            fn_826824B0(owner);
        owner = 0;
        if (!(flags & 1) && obj)
            fn_826824B0(obj);
        obj = 0;
    }
};

extern "C" {
void fn_82696D38(String_8273F710 *, void *, Env_8273F710 *, int, int);
Weak_8273F710 fn_826AE288(Env_8273F710 *, int);
}

static __forceinline void *prototype(Env_8273F710 *env)
{
    return env->globals->root;
}

struct Ref_8273F710 {
    Obj_8273F710 *obj;

    Ref_8273F710(Obj_8273F710 *p) : obj(p)
    {
    }

    ~Ref_8273F710()
    {
        if (obj)
            fn_826824B0(obj);
    }
};

struct Sink_8273F710 {
    const char *ops;
    int refs;
    Env_8273F710 *env;
    Obj_8273F710 *target;
    void *buffer;
    int size, capacity;
    unsigned char flag;

    Sink_8273F710(Env_8273F710 *e, Obj_8273F710 *o)
        : ops(lbl_82012260), refs(1), env(e), target(o), buffer(0), size(0), capacity(0), flag(0)
    {
    }

    ~Sink_8273F710()
    {
        fn_8267BE38(buffer);
        fn_8267C488(this);
    }
};

struct Cached_8273F710 {
    const char *ops;
    Obj_8273F710 *obj;

    Cached_8273F710(Obj_8273F710 *o)
    {
        if (o)
            o->refs = (o->refs + 1) & 0x8fffffff;
        obj = o;
        ops = lbl_820121E0;
    }

    ~Cached_8273F710()
    {
        ops = lbl_820121E0;
        if (obj)
            fn_826824B0(obj);
    }
};

struct Pair_8273F710 {
    Node_8273F710 **key;
    Cached_8273F710 *value;
};

static __forceinline void *service(Env_8273F710 *env, int id)
{
    Services_8273F710 **s = (Services_8273F710 **)(fn_826A7398(env) + 8);
    return (*s)->get(s, id);
}

static __forceinline void clear(unsigned char *out)
{
    fn_826959C8(out);
    *out = 1;
}

static __forceinline void **lookup(void *map, Node_8273F710 **key)
{
    Entry_8273F710 *e = fn_8273E508(map, key);
    return e ? &e->ops : 0;
}

extern "C" void fn_8273F710(Args_8273F710 *args)
{
    if (args->count < 1)
        return;
    String_8273F710 first;
    Env_8273F710 *env = args->env;
    void *arg = fn_826957D0(args, 0);
    fn_82696D38(&first, arg, env, -1, 0);
    String_8273F710 second(args->env, lbl_82196582);
    if (args->count > 1) {
        String_8273F710 tmp;
        env = args->env;
        arg = fn_826957D0(args, 1);
        fn_82696D38(&tmp, arg, env, -1, 0);
        second = tmp;
    }
    String_8268C510 name(first.node->text);
    String_8268C510 path(second.node->text);
    String_8273F710 key(args->env, path);
    fn_82694BF0(&key.node, lbl_8201232C);
    fn_82694BF0(&key.node, name.Data()->text);
    Weak_8273F710 weak = fn_826AE288(args->env, 42);
    void *map = weak.owner + 0x34;
    void **slot = lookup(map, &key.node);
    if (slot) {
        fn_82696BC8(args->out, (Obj_8273F710 *)slot[1]);
        return;
    }
    Ref_8273F710 result(fn_826B32D0(args->env, prototype(args->env), &args->env->globals->object, 0, -1));
    if (!fn_8273C948(result.obj, &name, &path)) {
        clear(args->out);
        return;
    }
    Ref_8273F710 target(fn_826B32D0(args->env, prototype(args->env), &args->env->globals->empty, 0, -1));
    Sink_8273F710 sink(args->env, target.obj);
    Reader_8273F710 **reader = (Reader_8273F710 **)service(args->env, 37);
    Services_8273F710 **serviceTable = (Services_8273F710 **)(fn_826A7398(args->env) + 8);
    int log = (int)(*serviceTable)->get(serviceTable, 10);
    if (log)
        fn_8267C4F0((void *)log);
    if (reader && (*reader)->read(reader, &name, &path, &sink, (void *)log)) {
        fn_8273CA78(result.obj, args->env, target.obj);
        fn_82696BC8(args->out, result.obj);
        {
            Cached_8273F710 cached(result.obj);
            Pair_8273F710 pair = {&key.node, &cached};
            fn_8273F468(map, map, &pair, key.node->hash);
        }
        if (reader)
            fn_8267C4F0(reader);
        return;
    }
    clear(args->out);
    if (reader)
        fn_8267C4F0(reader);
}
