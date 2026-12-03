typedef struct {
    int count;
    int mask;
} Tab_82766D88;

typedef struct {
    Tab_82766D88 *tab;
} Hash_82766D88;

typedef struct {
    int next;
    int pad4;
} Ent_82766D88;

typedef struct {
    Hash_82766D88 *hash;
    int index;
} It_82766D88;

#define E(t, i) (((Ent_82766D88 *)((t) + 1))[i])

void fn_82766D88(It_82766D88 *it)
{
    Hash_82766D88 *h = it->hash;

    if (it->index <= h->tab->mask) {
        it->index++;
        while ((unsigned int)it->index <= (unsigned int)it->hash->tab->mask) {
            if (E(h->tab, it->index).next != -2)
                break;
            it->index++;
        }
    }
}
