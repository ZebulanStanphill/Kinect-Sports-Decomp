typedef struct Page_82BFA778 {
    struct Page_82BFA778 *prev; /* 0x00 */
    struct Page_82BFA778 *next; /* 0x04 */
    unsigned short id;          /* 0x08 */
} Page_82BFA778;

typedef struct Cache_82BFA778 {
    Page_82BFA778 *prev;  /* 0x00 */
    Page_82BFA778 *next;  /* 0x04 */
    char fileSize[0x8];   /* 0x08 */
    void *file;           /* 0x10 */
    unsigned short count; /* 0x14 */
    unsigned short first; /* 0x16 */
    unsigned short used;  /* 0x18 */
    unsigned short head;  /* 0x1a */
    unsigned short tail;  /* 0x1c */
    unsigned short dirty; /* 0x1e */
    char pad20[0x4];
    unsigned short current; /* 0x24 */
    char pad26[0x1];
    unsigned char pending; /* 0x27 */
    unsigned char busy;    /* 0x28 */
} Cache_82BFA778;

typedef struct Slot_82BFA778 {
    char pad0[0x4];
    unsigned short id; /* 0x04 */
} Slot_82BFA778;

extern Cache_82BFA778 lbl_8322FD08;
extern Page_82BFA778 lbl_8322FD38;
extern Slot_82BFA778 lbl_8322FCF8;
extern unsigned short lbl_8322BCF8[];
extern char lbl_83231D48[];

extern unsigned int CurlOpenTitleBackingFile(void **file, void *size);
extern void RtlInitializeCriticalSection(void *lock);
extern int fn_82BFA4D0(void);

unsigned int fn_82BFA778(void)
{
    unsigned int result;
    int i;
    Cache_82BFA778 *cache = &lbl_8322FD08;

    if (cache->file != 0) {
        return 0x8001;
    }
    result = CurlOpenTitleBackingFile(&cache->file, cache->fileSize);
    if (result == 0) {
        RtlInitializeCriticalSection(lbl_83231D48);
        lbl_8322FD38.next = lbl_8322FD38.prev = (Page_82BFA778 *)cache;
        cache->next = cache->prev = &lbl_8322FD38;
        cache->current = 0xffff;
        lbl_8322FD38.id = lbl_8322FCF8.id = 0xffff;
        cache->busy = 0;
        if (fn_82BFA4D0() == 0) {
            cache->count = 0xffe;
            cache->used = cache->dirty = 0;
            cache->tail = cache->head = 0xffff;
            cache->first = 0;
            for (i = 0; i < 0xffe; i++) {
                lbl_8322BCF8[i] = 0xffff;
            }
        }
        result = 0;
    }
    return result;
}
