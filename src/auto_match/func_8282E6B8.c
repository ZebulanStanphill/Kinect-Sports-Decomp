typedef struct Writer_8282E6B8 {
    void *ctx; /* 0x0 */
    int pad4;
    void (*write)(void *ctx, unsigned int size, const void *data); /* 0x8 */
} Writer_8282E6B8;

typedef struct Chunk_8282E6B8 {
    const void *data;  /* 0x0 */
    unsigned int size; /* 0x4 */
    int pad8;
    unsigned int offset; /* 0xC */
} Chunk_8282E6B8;

typedef struct Node_8282E6B8 {
    struct Node_8282E6B8 *next;
    struct Node_8282E6B8 *prev;
    int pad8;
    Chunk_8282E6B8 value; /* 0xC */
} Node_8282E6B8;

typedef struct List_8282E6B8 {
    int pad0;
    Node_8282E6B8 *head; /* 0x4 */
    unsigned int size;   /* 0x8 */
} List_8282E6B8;

typedef struct Section_8282E6B8 {
    char pad0[0x14];
    unsigned char key; /* 0x14 */
    char pad15[0x1C - 0x15];
    unsigned int size; /* 0x1C */
    void *data;        /* 0x20 */
} Section_8282E6B8;

typedef struct Patch_8282E6B8 {
    char pad0[0x24];
    unsigned int base; /* 0x24 */
    unsigned char key; /* 0x28 */
    char pad29[0x3C - 0x29];
    List_8282E6B8 *chunks; /* 0x3C */
} Patch_8282E6B8;

typedef struct Self_8282E6B8 {
    char pad0[0x2F4];
    char sections[8]; /* 0x2F4 */
    char patches[8];  /* 0x2FC */
} Self_8282E6B8;

typedef struct Vector_8282E6B8 {
    Chunk_8282E6B8 **first;
    Chunk_8282E6B8 **last;
    Chunk_8282E6B8 **end;
    int alloc;
} Vector_8282E6B8;

typedef struct Less_8282E6B8 {
    unsigned char unused;
} Less_8282E6B8;

extern void fn_828223C8(void *node, void *out);
extern void fn_828252D8(void *p);
extern void fn_82360F68(Vector_8282E6B8 *v, unsigned int n);
extern void fn_8257A9F0(Vector_8282E6B8 *v, Chunk_8282E6B8 **value);
extern void fn_82518FF0(Node_8282E6B8 **it);
extern void fn_8282F108(Chunk_8282E6B8 **first, Chunk_8282E6B8 **last, int count, Less_8282E6B8 pred);
extern void fn_8282DDD8(Writer_8282E6B8 *w, unsigned int n);
extern void fn_8265CA20(void *p);

void fn_8282E6B8(Self_8282E6B8 *self, Writer_8282E6B8 *w)
{
    Patch_8282E6B8 *nextPatch = 0;
    Section_8282E6B8 *nextSection = 0;

    for (fn_828223C8(self->sections, &nextSection); nextSection != 0;
         fn_828223C8(nextSection, &nextSection)) {
        Section_8282E6B8 *section = nextSection;

        if (section->data != 0) {
            w->write(w->ctx, section->size, section->data);
            fn_828252D8(section->data);
        } else {
            unsigned int pos = 0;

            for (fn_828223C8(self->patches, &nextPatch); nextPatch != 0; fn_828223C8(nextPatch, &nextPatch)) {
                Patch_8282E6B8 *patch = nextPatch;

                if (patch->key == section->key) {
                    Vector_8282E6B8 chunks;
                    Less_8282E6B8 pred;
                    Node_8282E6B8 *it;
                    unsigned int count;
                    Chunk_8282E6B8 **first;
                    unsigned int i;

                    chunks.first = 0;
                    chunks.last = 0;
                    chunks.end = 0;
                    count = patch->chunks->size;
                    fn_82360F68(&chunks, count);
                    for (it = patch->chunks->head->next; patch->chunks->head != it; fn_82518FF0(&it)) {
                        Chunk_8282E6B8 *value = &it->value;

                        fn_8257A9F0(&chunks, &value);
                    }
                    first = chunks.first;
                    fn_8282F108(first, chunks.last, chunks.last - first, pred);
                    for (i = 0; i < count; i++) {
                        Chunk_8282E6B8 *chunk = first[i];
                        unsigned int start = chunk->offset + patch->base;
                        const void *data = chunk->data;
                        unsigned int size = chunk->size;

                        if (start > pos) {
                            fn_8282DDD8(w, start - pos);
                        }
                        w->write(w->ctx, size, data);
                        pos = size + start;
                    }
                    if (first != 0) {
                        fn_8265CA20(first);
                    }
                    chunks.first = 0;
                    chunks.last = 0;
                    chunks.end = 0;
                }
            }
            if (section->size >= pos) {
                fn_8282DDD8(w, section->size - pos);
            }
        }
    }
}
