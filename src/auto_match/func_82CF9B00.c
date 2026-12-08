typedef struct Allocator_82CF9B00 Allocator_82CF9B00;

typedef struct AllocatorVtable_82CF9B00 {
    void *slots00[2];
    void (*free)(Allocator_82CF9B00 *self, void *p, int size);                 /* 0x08 */
    void *slot0c;                                                              /* 0x0c */
    void (*bufFree)(Allocator_82CF9B00 *self, char *p, int size, int flags); /* 0x10 */
} AllocatorVtable_82CF9B00;

struct Allocator_82CF9B00 {
    AllocatorVtable_82CF9B00 *vtable;
};

typedef struct Router_82CF9B00 {
    char unknown00[0x14];
    Allocator_82CF9B00 *allocator; /* 0x14 */
} Router_82CF9B00;

typedef struct Buffer_82CF9B00 {
    char *begin;         /* 0x00 */
    char *current;       /* 0x04 */
    char *end;           /* 0x08 */
    char *limit;         /* 0x0c */
    unsigned char owned; /* 0x10 */
} Buffer_82CF9B00;

extern void *KeTlsGetValue(unsigned int index);
extern int KeTlsSetValue(unsigned int index, void *value);
extern Router_82CF9B00 *fn_82CE5410(void);
extern unsigned int lbl_8323B4A0;

void fn_82CF9B00(Buffer_82CF9B00 *self)
{
    void *tls = KeTlsGetValue(lbl_8323B4A0);
    int begin = (int)self->begin;
    Allocator_82CF9B00 *allocator;

    if (begin && self->owned) {
        int end = (int)self->end;

        allocator = fn_82CE5410()->allocator;
        allocator->vtable->bufFree(allocator, (char *)begin, end - begin, 1);
    }
    allocator = fn_82CE5410()->allocator;
    allocator->vtable->free(allocator, tls, 0x14);
    KeTlsSetValue(lbl_8323B4A0, 0);
}
