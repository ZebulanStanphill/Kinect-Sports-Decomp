typedef unsigned int uint;
typedef struct Node Node;

typedef struct List {
    uint pad[2];
    Node *item;
    struct List *next;
} List;

typedef struct Name {
    char pad[0x18];
    char *text;
} Name;

struct Node {
    int tag, kind;
    List *inputs, *outputs;
    uint start, count;
    Node *decl;
    char pad[0xc];
    void *type;

    union {
        uint flags;
        List *params;
    } u;

    Node *body;
    uint reserved, semantic, annotation, attr, version;
    int active;
};

typedef struct Reg {
    uint flags, kind, pad[2], component;
    char pad14[0x1c];
    uint argument;
    char pad34[0x2c];
    Node *origin;
    uint index, reserved, semantic;
} Reg;
typedef struct Graph Graph;

typedef struct Methods {
    void *unused;
    int (*visit)(Graph *, Reg *, int);
} Methods;

struct Graph {
    Methods *methods;
    uint reserved, count, pad[2];
    Reg **regs;
    char pad18[0x5c];
    uint unset, constant, uniform, input, output;
};

typedef struct Info {
    char pad[0x1c];
    uint count;
} Info;

typedef struct Builder {
    void *pool;
    Info *info;
    Graph *graph;
    uint pad[3];
    uint *map;
    uint pad1c[2], zero;
    char pad28[0x24];
    int failed, returned, discarded;
} Builder;

typedef struct Param {
    char pad[0x14];
    Name *name;
    Node *decl;
} Param;

extern void *fn_8265C940(uint, uint);
extern void fn_8265C990(void *, uint);
extern void fn_828F6FA8(char *, uint, const char *, ...);
extern int fn_829020B8(Builder *, Node *);
extern int fn_82903390(Builder *, uint *, uint);
extern int fn_82903C78(uint, uint, Builder *);
extern int fn_82904258(Builder *, void *, int, const char *, ...);
extern int fn_82904370(Builder *, Node *, uint, uint *, uint *, uint *, uint);
extern int fn_82907D40(Builder *, void *, uint *, uint);
extern int fn_829080F8(Builder *, void *, uint *, uint, int, int, uint, uint);
extern int fn_82913308(Builder *, void *, uint *);
extern int fn_82914750(Builder *, Node *, uint *, int);
extern char *fn_829301D0(void *, uint, uint);
extern uint fn_82964628(Graph *, uint, int, int, double);
extern void fn_82965280(int (*)(uint, uint, Builder *), uint *, uint, Builder *);
extern int fn_82968EF8(Graph *);
extern void *memcpy(void *, const void *, uint);
extern uint strlen(const char *);
#pragma intrinsic(strlen)

#define CHECK(call)                                                                                          \
    do {                                                                                                     \
        hr = (call);                                                                                         \
        if (hr < 0)                                                                                          \
            goto cleanup;                                                                                    \
    } while (0)
#define ALLOC(p, n)                                                                                          \
    do {                                                                                                     \
        p = fn_8265C940((n) * 4, 0x24810000);                                                                \
        if (!p)                                                                                              \
            goto oom;                                                                                        \
    } while (0)
#define REGS(d) (b->map + (d)->start)
#define REG(i) (b->graph->regs[b->map[i]])
#define COPY(n) (0x10000000 | ((n) & 0xfffff))
#define VISIT(i) (b->graph->methods->visit(b->graph, REG(i), 1))

int fn_82913870(Builder *b, const char *name, Node *func, Node *args, uint *out, int entry, int skipUniforms)
{
    uint *saved, *values, *indices, *dst, *src, *cursor;
    uint i, total, count, duplicates, prevIndex, kind;
    int hr, returned, previous;
    List *in, *outputs, *list;
    Param *param;
    Node *d, *init;
    Reg *r, *prev;
    values = 0;
    dst = 0;
    saved = 0;
    src = 0;
    indices = 0;
    count = 0;
    if (!func || func->kind != 10)
        return 0x80004005;
    if (func->active) {
        fn_82904258(b, func, 0xbe2, "'%s': recursive functions not yet implemented", name);
        return 0x80004001;
    }
    if (entry)
        CHECK(fn_82968EF8(b->graph));
    in = args ? args->inputs : 0;
    outputs = args ? args->outputs : 0;
    total = 0;
    list = func->u.params;
    while (list) {
        param = (Param *)list->item;
        list = list->next;
        if (list && list->item && list->item->kind == 12)
            list = list->next;
        total += param->decl->count;
    }
    ALLOC(values, total);
    if (entry)
        ALLOC(indices, total);
    cursor = values;
    list = func->u.params;
    while (list) {
        param = (Param *)list->item;
        init = 0;
        list = list->next;
        if (list && list->item && list->item->kind == 12) {
            init = list->item;
            list = list->next;
        }
        d = param->decl;
        if (entry && (!skipUniforms || !(d->u.flags & 0x40))) {
            kind = b->graph->unset;
            if (d->u.flags & 0x40)
                kind = b->graph->uniform;
            else if (d->u.flags & 0x10)
                kind = b->graph->input;
            for (i = 0; i < d->count; i++) {
                uint index = i + d->start;
                uint id = fn_82964628(b->graph, kind, 0, 0, 0.0);
                r = id < b->graph->count ? b->graph->regs[id] : 0;
                if (r) {
                    r->argument = index;
                    r->origin = (Node *)param;
                    r->index = i;
                }
                b->map[index] = id;
            }
            if (kind != b->graph->unset)
                CHECK(fn_82907D40(b, d->body, REGS(d), d->count));
            if (kind == b->graph->uniform) {
                CHECK(fn_829080F8(b, d->body, REGS(d), kind, 1, 0, 0, d->attr));
                CHECK(fn_829020B8(b, d));
            } else if (kind == b->graph->input) {
                CHECK(fn_829080F8(b, d->body, REGS(d), kind, 0, 0, d->annotation, d->attr));
                if (fn_82903390(b, REGS(d), d->count)) {
                    for (i = 0; i < d->count; i++)
                        indices[count++] = i + d->start;
                } else
                    fn_82904258(b, d, 0xdae, "'%s': input parameter '%s' missing semantics", name,
                                param->name->text);
            }
        } else {
            CHECK(fn_82913308(b, param, 0));
            if (in) {
                Node *expr = in->item;
                if (expr)
                    CHECK(fn_82914750(b, expr, cursor, 0));
                if (d->u.flags & 0x10)
                    CHECK(fn_82904370(b, expr, COPY(d->count), REGS(d), cursor, 0, 0));
                in = in->next;
            } else
                CHECK(fn_82913308(b, init, 0));
        }
        cursor += d->count;
    }
    if (entry) {
        for (i = 0; i < count; i++)
            if (VISIT(indices[i]) < 0)
                goto fail;
        fn_82965280(fn_82903C78, indices, count, b);
        duplicates = 0;
        if (count) {
            prev = REG(indices[0]);
            for (i = 1; i < count; i++) {
                r = REG(indices[i]);
                if (prev->semantic == r->semantic && prev->component == r->component &&
                    prev->flags == r->flags)
                    duplicates++;
                else
                    prev = r;
            }
            if (duplicates) {
                ALLOC(dst, duplicates);
                ALLOC(src, duplicates);
                prevIndex = indices[0];
                prev = REG(prevIndex);
                duplicates = 0;
                for (i = 1; i < count; i++) {
                    uint index = indices[i];
                    r = REG(index);
                    if (prev->semantic == r->semantic && prev->component == r->component) {
                        dst[duplicates] = b->map[index];
                        src[duplicates++] = b->map[prevIndex];
                    } else {
                        prevIndex = index;
                        prev = r;
                    }
                }
                CHECK(fn_82904370(b, func, COPY(duplicates), dst, src, 0, 0));
            }
        }
    }
    total = b->info->count;
    if (entry) {
        ALLOC(saved, total);
        memcpy(saved, b->map, total * 4);
    }
    previous = b->returned;
    b->returned = 0;
    func->active = 1;
    hr = fn_82913308(b, func->body, saved);
    returned = b->returned || b->discarded;
    b->returned = previous;
    func->active = 0;
    if (hr < 0)
        goto cleanup;
    if (!returned && func->count > 0) {
        fn_82904258(b, func, 0xdb3, "'%s': function must return a value", name);
    fail:
        hr = 0x80004005;
        goto cleanup;
    }
    if (entry) {
        if (func->count) {
            if (b->discarded)
                for (i = 0; i < func->count; i++)
                    b->map[func->start + i] = b->zero;
            CHECK(fn_82904370(b, func, COPY(func->count), REGS(func), REGS(func), 0, 0));
            CHECK(fn_82907D40(b, func->type, REGS(func), func->count));
            CHECK(fn_829080F8(b, func->type, REGS(func), b->graph->output, 0, 1, func->semantic, 0));
            if (fn_82903390(b, REGS(func), func->count)) {
                for (i = 0; i < func->count; i++)
                    if (VISIT(func->start + i) < 0) {
                        b->failed = 1;
                        break;
                    }
            } else
                fn_82904258(b, func, 0xdaf, "'%s': function return value missing semantics", name);
        }
    } else if (out) {
        if (b->discarded)
            for (i = 0; i < func->count; i++)
                out[i] = b->zero;
        else
            memcpy(out, REGS(func), func->count * 4);
    }
    list = func->u.params;
    cursor = values;
    while (list) {
        param = (Param *)list->item;
        list = list->next;
        if (list && list->item && list->item->kind == 12)
            list = list->next;
        d = param->decl;
        if (d->u.flags & 0x20) {
            Name *symbol = param->name;
            if (b->discarded) {
                for (i = 0; i < d->count; i++)
                    b->map[i + d->start] = b->zero;
            } else {
                for (i = 0; i < d->count; i++) {
                    uint id = b->map[d->start + i];
                    r = id < b->graph->count ? b->graph->regs[id] : 0;
                    if (r && r->kind == b->graph->unset) {
                        fn_82904258(b, r->origin, 0xdb4, "'%s': output parameter '%s' never assigned a value",
                                    name, symbol->text);
                        goto cleanup;
                    }
                }
            }
            if (entry) {
                CHECK(fn_82904370(b, d, COPY(d->count), REGS(d), REGS(d), 0, 0));
                CHECK(fn_82907D40(b, d->body, REGS(d), d->count));
                CHECK(fn_829080F8(b, d->body, REGS(d), b->graph->output, 0, 1, d->annotation, 0));
                if (fn_82903390(b, REGS(d), d->count)) {
                    for (i = 0; i < d->count; i++)
                        if (VISIT(i + d->start) < 0) {
                            b->failed = 1;
                            break;
                        }
                } else
                    fn_82904258(b, d, 0xdaf, "'%s': output parameter '%s' missing semantics", name,
                                symbol->text);
            } else if (outputs && outputs->item)
                CHECK(fn_82914750(b, outputs->item, 0, 0));
        }
        if (entry && (!skipUniforms || !(d->u.flags & 0x40))) {
            if ((d->u.flags & 0x40) && param->name->text[0] != '$') {
                const char *old = param->name->text;
                uint size = strlen(old) + 2;
                char *fresh = fn_829301D0(b->pool, size, 1);
                if (!fresh)
                    goto oom;
                fn_828F6FA8(fresh, size, "$%s", old);
                param->name->text = fresh;
            }
        } else if (outputs)
            outputs = outputs->next;
        cursor += d->count;
    }
    hr = 0;
cleanup:
    fn_8265C990(saved, 0x24810000);
    fn_8265C990(values, 0x24810000);
    fn_8265C990(indices, 0x24810000);
    fn_8265C990(dst, 0x24810000);
    fn_8265C990(src, 0x24810000);
    return hr;
oom:
    hr = 0x8007000e;
    goto cleanup;
}
