typedef struct Resource_822848B8 {
    unsigned char data[0x18];
} Resource_822848B8;

typedef struct Entry_822848B8 {
    unsigned short primary[256];   /* 0x000 */
    unsigned short alternate[256]; /* 0x200 */
    Resource_822848B8 first;       /* 0x400 */
    Resource_822848B8 second;      /* 0x418 */
    int id;                        /* 0x430 */
    int width;                     /* 0x434 */
    int height;                    /* 0x438 */
    int unused;                    /* 0x43c */
} Entry_822848B8;

typedef struct List_822848B8 {
    Entry_822848B8 *begin;
    Entry_822848B8 *end;
} List_822848B8;

typedef struct Menu_822848B8 {
    unsigned char padding0[0x148];
    List_822848B8 entries; /* 0x148 */
    unsigned char padding1[0x0c];
    int selection; /* 0x15c */
} Menu_822848B8;

extern void *fn_82284738(void);
extern void fn_8227CB30(Resource_822848B8 *, const Resource_822848B8 *);
extern void fn_82359C18(Resource_822848B8 *);
extern void fn_82F4DCF8(int);
extern void fn_82284BA0(Menu_822848B8 *, const unsigned short *, const unsigned short *, int, int);

static __forceinline void CopyEntry(Entry_822848B8 *dst, const Entry_822848B8 *src)
{
    unsigned int i;

    for (i = 0; i < 256; ++i) {
        dst->primary[i] = src->primary[i];
    }
    for (i = 0; i < 256; ++i) {
        dst->alternate[i] = src->alternate[i];
    }
    fn_8227CB30(&dst->first, &src->first);
    fn_8227CB30(&dst->second, &src->second);
    dst->id = src->id;
    dst->width = src->width;
    dst->height = src->height;
}

void fn_822848B8(int id)
{
    Menu_822848B8 *menu = fn_82284738();
    List_822848B8 *list = &menu->entries;
    Entry_822848B8 *end = list->end;
    Entry_822848B8 *item;
    int refresh;
    int matched;

    item = list->begin;
    if (item == end) {
        return;
    }
    do {
        matched = item->id;
        if ((unsigned int)matched == (unsigned int)id) {
            goto found;
        }
        end = menu->entries.end;
        ++item;
    } while (item != end);
    return;

found:
    refresh = (end - 1)->id == matched;
    end = list->end;
    for (++item; item != end; ++item) {
        CopyEntry(item - 1, item);
    }
    end = list->end;
    for (item = end - 1; item != end; ++item) {
        fn_82359C18(&item->second);
        fn_82359C18(&item->first);
    }
    --list->end;
    if (refresh) {
        const unsigned short *primary;
        const unsigned short *alternate;
        int width;
        int height;

        if (list->begin != list->end) {
            Entry_822848B8 *last = menu->entries.end - 1;

            menu->selection = -1;
            fn_82F4DCF8(-1);
            primary = last->primary;
            alternate = last->alternate;
            width = last->width;
            height = last->height;
        } else {
            primary = 0;
            alternate = 0;
            width = 1;
            height = 1;
        }
        fn_82284BA0(menu, primary, alternate, width, height);
    }
}
