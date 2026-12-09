/* Groups the parameters whose type has flag 0x20: gives each a new slot, sorts them and makes one
   0x10000000 node per run of parameters with the same type, class and rows, linking each node to the
   parameter slots it covers. Returns an HRESULT (E_OUTOFMEMORY when an allocation fails). */
#define NODE_DESC(kind, count) (((count) & 0x000fffff) | ((kind) & 0xfff00000))

typedef struct Type_8296E0C0 {
    unsigned int id;    /* 0x00 */
    unsigned int flags; /* 0x04 */
} Type_8296E0C0;

typedef struct Item_8296E0C0 {
    unsigned int id;       /* 0x00 */
    unsigned int type;     /* 0x04 */
    unsigned int class_;   /* 0x08 */
    unsigned int rows;     /* 0x0c */
    unsigned int pad10;    /* 0x10 */
    unsigned int name;     /* 0x14 */
    unsigned int semantic; /* 0x18 */
    unsigned int pad1c[5];
    int slot; /* 0x30 */
    unsigned int pad34[5];
    int parent; /* 0x48 */
} Item_8296E0C0;

typedef struct Node_8296E0C0 {
    unsigned int desc;     /* 0x00 */
    unsigned int pad04;    /* 0x04 */
    unsigned int *targets; /* 0x08 */
    unsigned int count;    /* 0x0c */
    unsigned int *keys;    /* 0x10 */
    unsigned int pad14[10];
    unsigned int error; /* 0x3c */
} Node_8296E0C0;

typedef struct Compiler_8296E0C0 {
    unsigned int pad00[2];
    unsigned int count; /* 0x08 */
    unsigned int pad0c;
    Type_8296E0C0 **types; /* 0x10 */
    Item_8296E0C0 **items; /* 0x14 */
    Node_8296E0C0 **nodes; /* 0x18 */
    unsigned int pad1c[27];
    unsigned int scope; /* 0x88 */
} Compiler_8296E0C0;

extern void fn_8296CF68(Compiler_8296E0C0 *self);
extern int fn_82964628(Compiler_8296E0C0 *self, unsigned int scope, int name, int semantic, double value);
extern void fn_8296D7F0(Compiler_8296E0C0 *self);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern int fn_82964D38(const void *a, const void *b, void *context);
extern void fn_82965280(int (*compare)(const void *, const void *, void *), unsigned int *base,
                        unsigned int count, void *context);
extern int fn_829646C8(Compiler_8296E0C0 *self, unsigned int desc, unsigned int parent, unsigned int sibling);
extern int fn_829632F0(Node_8296E0C0 *node, Node_8296E0C0 *parent);

int fn_8296E0C0(Compiler_8296E0C0 *self)
{
    unsigned int *indices;
    unsigned int added;
    unsigned int i;
    unsigned int n;
    unsigned int j;
    unsigned int run;
    unsigned int k;
    unsigned int m;
    int idx;
    int next;
    unsigned int cur;
    int hr;
    Item_8296E0C0 *item;
    Item_8296E0C0 *first;
    Item_8296E0C0 *other;
    Node_8296E0C0 *node;
    Node_8296E0C0 *parent;
    unsigned int *group;

    indices = 0;
    fn_8296CF68(self);
    added = 0;
    for (i = 0; i < self->count; i++) {
        item = self->items[i];
        if (self->types[item->type]->flags & 0x20) {
            item->slot = fn_82964628(self, self->scope, 0, 0, 0.0);
            if (item->slot == -1) {
                goto oom;
            }
            added++;
            self->items[item->slot]->name = item->name;
            self->items[item->slot]->semantic = item->semantic;
        } else {
            item->slot = i;
        }
    }
    if (added != 0) {
        fn_8296D7F0(self);
        indices = (unsigned int *)fn_8265C940(added * 4, 0x24810000);
        if (indices == 0) {
            goto oom;
        }
        n = 0;
        for (i = 0; i < self->count; i++) {
            if (self->types[self->items[i]->type]->flags & 0x20) {
                indices[n++] = i;
            }
        }
        fn_82965280(fn_82964D38, indices, n, self);
        for (i = 0; i < n; i += run) {
            group = &indices[i];
            first = self->items[*group];
            run = 1;
            for (j = i + 1; j < n; j++) {
                other = self->items[group[run]];
                if (first->type != other->type || first->class_ != other->class_ ||
                    first->rows != other->rows) {
                    break;
                }
                run++;
            }
            idx = fn_829646C8(self, NODE_DESC(0x10000000, run), 0xffffffff, 0xffffffff);
            if (idx == -1) {
                goto oom;
            }
            node = self->nodes[idx];
            for (k = 0; k < run; k++) {
                item = self->items[group[k]];
                next = item->parent;
                cur = item->slot;
                while (next != -1) {
                    parent = self->nodes[next];
                    if (parent->error != 0) {
                        hr = fn_829632F0(node, parent);
                        if (hr < 0) {
                            goto done;
                        }
                    }
                    if ((parent->desc & 0xfff00000) != 0x10000000) {
                        break;
                    }
                    for (m = 0; m < parent->count; m++) {
                        if (cur == parent->keys[m]) {
                            break;
                        }
                    }
                    cur = parent->targets[m];
                    next = self->items[cur]->parent;
                }
                if (node->error != 0) {
                    break;
                }
            }
            for (k = 0; k < run; k++) {
                node->targets[k] = self->items[indices[i + k]]->slot;
                node->keys[k] = indices[i + k];
            }
        }
    }
    hr = 0;
done:
    fn_8265C990(indices, 0x24810000);
    return hr;
oom:
    hr = 0x8007000E;
    goto done;
}
