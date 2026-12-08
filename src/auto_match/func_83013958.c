typedef unsigned U;
typedef __int64 (*Handler_83013958)(void *ctx);
typedef struct Handlers_83013958 { Handler_83013958 a; Handler_83013958 b; } Handlers_83013958;
typedef struct Entry_83013958 { U key; Handlers_83013958 h; } Entry_83013958;
typedef struct Table_83013958 { Entry_83013958 *begin, *end; } Table_83013958;
extern Table_83013958 lbl_832645E4;

static __forceinline Handlers_83013958 *Find(Table_83013958 *self, U key)
{
    Entry_83013958 *p = self->begin, *end = self->end;
    for (; p != end && p->key != key; p++) {}
    return (p != end) != 0 ? &p->h : 0;
}

int fn_83013958(void *ctx, U which, U key)
{
    Handlers_83013958 *h = Find(&lbl_832645E4, key);
    if (h == 0)
        return 0;
    return (which == 1 ? h->a : h->b)(ctx);
}
