typedef struct Info_829083F0 {
    int f0;
    unsigned int flags; /* 0x4 */
} Info_829083F0;

typedef struct Item_829083F0 {
    unsigned int flags; /* 0x0 */
    unsigned int info;  /* 0x4 */
    int link;           /* 0x8 */
    char padc[0x14];
    double value; /* 0x20 */
    char pad28[0x8];
    unsigned int order; /* 0x30 */
    char pad34[0x14];
    int group; /* 0x48 */
} Item_829083F0;

typedef struct Group_829083F0 {
    unsigned int key;  /* 0x0 */
    unsigned int nIn;  /* 0x4 */
    unsigned int *in;  /* 0x8 */
    unsigned int nOut; /* 0xc */
    unsigned int *out; /* 0x10 */
} Group_829083F0;

typedef struct Graph_829083F0 {
    int pad0[4];
    Info_829083F0 **infos;   /* 0x10 */
    Item_829083F0 **items;   /* 0x14 */
    Group_829083F0 **groups; /* 0x18 */
} Graph_829083F0;

typedef struct Compiler_829083F0 {
    int pad0[2];
    Graph_829083F0 *graph; /* 0x8 */
} Compiler_829083F0;

extern int fn_82904070(Compiler_829083F0 *c, unsigned int item, double *value);
extern int fn_82908248(Compiler_829083F0 *c, int flag, unsigned int *items, unsigned int count);

static __forceinline int MatchConst(Compiler_829083F0 *c, unsigned int item, unsigned int value)
{
    double d;

    if (fn_82904070(c, item, &d) < 0)
        return 0;
    return (double)value == d;
}

int fn_829083F0(Compiler_829083F0 *c, int item, unsigned int value, unsigned int *outOrder,
                unsigned int *ioItem)
{
    Group_829083F0 *grp;
    Group_829083F0 *sel;
    Group_829083F0 *src;
    Item_829083F0 *it;
    unsigned int *in;
    unsigned int flags;
    unsigned int candidate;
    unsigned int pos;
    unsigned int n;
    unsigned int otherSide;
    unsigned int k;
    unsigned int v;
    unsigned int other;
    int index;

    while (item != -1) {
        index = c->graph->items[item]->group;
        if (index == -1)
            return 0;
        grp = c->graph->groups[index];
        if (grp->key == 0x10000001) {
            item = grp->in[0];
        } else if (grp->key == 0x20500001) {
            double scale;

            if (fn_82904070(c, grp->in[0], &scale) >= 0 && scale == 1.0) {
                item = grp->in[1];
            } else {
                if (fn_82904070(c, grp->in[1], &scale) < 0 || scale != 1.0)
                    return 0;
                item = grp->in[0];
            }
        } else if (grp->key == 0x20200001) {
            unsigned int found;

            if (!MatchConst(c, grp->in[0], value))
                return 0;
            found = grp->in[1];
            if (fn_82908248(c, 0, &found, 1) < 0)
                return 0;
            if (*ioItem != -1)
                return found == *ioItem;
            it = c->graph->items[found];
            if (!(it->flags & 2))
                return 0;
            flags = c->graph->infos[it->info]->flags;
            if ((flags & 0x100) || !(flags & 0x10) || !(flags & 0x200))
                return 0;
            if (outOrder != 0)
                *outOrder = c->graph->items[grp->in[0]]->order;
            *ioItem = found;
            return 1;
        } else if (grp->key == 0x30000001) {
            unsigned int inElem;
            in = grp->in;
            it = c->graph->items[in[1]];
            if (!(c->graph->infos[it->info]->flags & 0x100))
                return 0;
            if (it->link != -1)
                return 0;
            if (it->value != 0.0)
                return 0;
            it = c->graph->items[in[2]];
            if (!(c->graph->infos[it->info]->flags & 0x100))
                return 0;
            if (it->link != -1)
                return 0;
            if (it->value != 1.0)
                return 0;
            inElem = in[0];
            it = c->graph->items[inElem];
            if (!(c->graph->infos[it->info]->flags & 2))
                return 0;
            if (it->link != -1)
                return 0;
            sel = c->graph->groups[it->group];
            if ((sel->key & 0xfff00000) != 0x20400000)
                return 0;
            for (pos = 0; pos < sel->nOut; pos++) {
                if (sel->out[pos] == inElem)
                    break;
            }
            for (n = 0, otherSide = 1; n < 2; n++, otherSide--) {
                unsigned int found;

                v = sel->in[sel->nOut * n + pos];
                it = c->graph->items[v];
                if (!(c->graph->infos[it->info]->flags & 2) || it->link != -1)
                    continue;
                src = c->graph->groups[it->group];
                if ((src->key & 0xfff00000) != 0x10100000)
                    continue;
                for (k = 0; k < src->nOut; k++) {
                    if (src->out[k] == v)
                        break;
                }
                candidate = src->in[k];
                other = sel->in[sel->nOut * otherSide + pos];
                if (!MatchConst(c, other, value))
                    continue;
                found = candidate;
                if (fn_82908248(c, 0, &found, 1) < 0)
                    continue;
                if (*ioItem != -1) {
                    if (found == *ioItem)
                        return 1;
                    continue;
                }
                it = c->graph->items[found];
                if (!(it->flags & 2))
                    continue;
                flags = c->graph->infos[it->info]->flags;
                if ((flags & 0x100) || !(flags & 0x10) || !(flags & 0x200))
                    continue;
                if (outOrder != 0)
                    *outOrder = c->graph->items[other]->order;
                *ioItem = found;
                return 1;
            }
            return 0;
        } else {
            return 0;
        }
    }
    return 0;
}
