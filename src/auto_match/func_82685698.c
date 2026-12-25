extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

typedef struct Owner_82685698 {
    char pad0[0x18];
    int f18;
    int f1c;
} Owner_82685698;

typedef struct Page_82685698 Page_82685698;

struct Page_82685698 {
    Page_82685698 *prev;
    Page_82685698 *next;
    Owner_82685698 *owner;
    int useCount;
};

typedef struct VObj_82685698 VObj_82685698;

struct VObj_82685698 {
    void (**vtbl)(VObj_82685698 *self, int flags);
};

typedef struct Item_82685698 Item_82685698;

struct Item_82685698 {
    Item_82685698 *prev;
    Item_82685698 *next;
    Item_82685698 *prev2;
    Item_82685698 *next2;
    VObj_82685698 *obj;
    Page_82685698 *page;
};

typedef struct Pool_82685698 {
    int pad[3];
    void *head;
} Pool_82685698;

typedef struct Ctx_82685698 {
    char pad0[0x18];
    int count;
    Pool_82685698 items;
    char pad2c[0x14];
    Pool_82685698 pages;
    char pad50[0xc];
    char cs[0x2c];
    Page_82685698 *cur;
} Ctx_82685698;

static __forceinline void PoolFree(Pool_82685698 *pool, void *ptr)
{
    *(void **)ptr = pool->head;
    pool->head = ptr;
}

void fn_82685698(Ctx_82685698 *self, Item_82685698 *item)
{
    Page_82685698 *page = item->page;
    Owner_82685698 *owner;
    VObj_82685698 *obj;

    item->prev2->next2 = item->next2;
    item->next2->prev2 = item->prev2;
    if (--page->useCount == 0 && page != self->cur) {
        RtlEnterCriticalSection(self->cs);
        owner = page->owner;
        if (owner != 0) {
            owner->f1c = 0;
            owner->f18 = 0;
        } else {
            page->prev->next = page->next;
            page->next->prev = page->prev;
        }
        PoolFree(&self->pages, page);
        RtlLeaveCriticalSection(self->cs);
    }
    self->count--;
    item->prev->next = item->next;
    item->next->prev = item->prev;
    obj = item->obj;
    if (obj != 0) {
        (*obj->vtbl)(obj, 1);
    }
    PoolFree(&self->items, item);
}
