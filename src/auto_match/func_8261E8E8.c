typedef struct Entry_8261E8E8 {
    unsigned int flags;
    unsigned int mask;
    int arg;
    unsigned int kind;
    unsigned int result;
    int pad14;
} Entry_8261E8E8;

typedef struct List_8261E8E8 {
    Entry_8261E8E8 *entries;
    unsigned int count;
} List_8261E8E8;

extern int fn_8261FF40(void *ctx, List_8261E8E8 *list, void *obj, int arg);
extern int fn_826200B0(void *ctx, List_8261E8E8 *list, void *obj, int arg, int alt);

unsigned int fn_8261E8E8(void *ctx, List_8261E8E8 *list, void *obj, unsigned int mask)
{
    unsigned int count = list->count;
    unsigned int result = 2;
    unsigned int i = 0;
    int hit;

    if (count != 0) {
        Entry_8261E8E8 *entries = list->entries;
        do {
            Entry_8261E8E8 *e = &entries[i];
            if (((e->flags & 2) != 0 || (e->flags & 1) != 0)
                && ((e->mask & mask) != 0 || (e->mask & 1) != 0)) {
                switch (e->kind) {
                case 0:
                    hit = fn_8261FF40(ctx, list, obj, e->arg);
                    break;
                case 1:
                    hit = fn_826200B0(ctx, list, obj, e->arg, 0);
                    break;
                case 3:
                    hit = fn_826200B0(ctx, list, obj, e->arg, 1);
                    break;
                default:
                    goto next;
                }
                if (hit != 0) {
                    result = entries[i].result;
                    break;
                }
            }
        next:
            i++;
        } while (i < count);
    }
    return result;
}
