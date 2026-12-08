typedef struct Link {
    struct Link *next;
} Link;

typedef struct Pool {
    int count;
    Link *head;
} Pool;

typedef struct Item {
    Link *next;
    Link *blk;
} Item;

extern void fn_82B4B048(Link *p);

static void Pool_push(Pool *pool, Link *l)
{
    l->next = pool->head;
    pool->head = l;
}

void fn_82ACBF60(char *self, Item *it)
{
    fn_82B4B048(it->blk);
    Pool_push((Pool *)(self + 0x3cc), it->blk);
    it->next = *(Link **)(self + 0x3e8);
    *(Item **)(self + 0x3e8) = it;
}
