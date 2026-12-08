typedef struct Link {
    unsigned int flags;
    int x4;
    struct Link *next;
    int xc;
    void *node;
} Link;

typedef struct {
    int x0;
    Link *links;
} Owner;

extern void fn_82AFA378(void *ctx, void *node);

static int notNull(Link *p)
{
    if (p)
        return 1;
    return 0;
}

void fn_82AFA410(void *ctx, Owner *o)
{
    Link *l;
    for (l = o->links; notNull(l); l = l->next) {
        if (l->node != 0 && (l->flags & 0xe000000) != 0) {
            fn_82AFA378(ctx, l->node);
        }
    }
}
