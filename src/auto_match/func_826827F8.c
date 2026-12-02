typedef struct Elem_826827F8 {
    char tag;
    char pad[15];
} Elem_826827F8;

typedef struct Page_826827F8 {
    Elem_826827F8 values[32];   /* 0x00 */
    struct Page_826827F8 *next; /* 0x80 */
} Page_826827F8;

typedef struct PageArray_826827F8 {
    Page_826827F8 **data; /* 0x0 */
    unsigned int count;   /* 0x4 */
    int capacity;         /* 0x8 */
} PageArray_826827F8;

typedef struct Stack_826827F8 {
    Elem_826827F8 *current;     /* 0x00 */
    Elem_826827F8 *pageStart;   /* 0x04 */
    Elem_826827F8 *pageEnd;     /* 0x08 */
    Elem_826827F8 *prevPageTop; /* 0x0c */
    PageArray_826827F8 pages;   /* 0x10 */
    Page_826827F8 *reserved;    /* 0x1c */
} Stack_826827F8;

extern void fn_827A9810(PageArray_826827F8 *array, unsigned int count);

static __forceinline Page_826827F8 *Get(PageArray_826827F8 *array, unsigned int index)
{
    return array->data[index];
}

static __forceinline Page_826827F8 *Last(PageArray_826827F8 *array, __int64 count)
{
    return array->data[count - 1];
}

void fn_826827F8(Stack_826827F8 *self)
{
    if (self->pages.count > 1) {
        PageArray_826827F8 *pages = &self->pages;
        Page_826827F8 *page = Get(pages, pages->count - 1);
        Elem_826827F8 *prev;

        page->next = self->reserved;
        self->reserved = page;
        fn_827A9810(pages, pages->count - 1);
        page = Last(pages, (int)pages->count);
        self->pageStart = page->values;
        self->pageEnd = self->pageStart + 32;
        self->current = self->pageEnd - 1;
        if (self->pages.count > 1) {
            prev = Get(pages, self->pages.count - 2)->values + 31;
        } else {
            prev = self->pageStart;
        }
        self->prevPageTop = prev;
    } else {
        ++self->current;
        if (self->current) {
            self->current->tag = 0;
        }
    }
}
