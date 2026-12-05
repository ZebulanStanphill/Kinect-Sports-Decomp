struct BufferOwner_82918658;

typedef struct BufferVtable_82918658 {
    int pad[3];
    char *(*getBuffer)(struct BufferOwner_82918658 *);
} BufferVtable_82918658;

typedef struct BufferOwner_82918658 {
    BufferVtable_82918658 *vtable;
} BufferOwner_82918658;

extern void *memcpy(void *, const void *, unsigned);

int fn_82918658(BufferOwner_82918658 *self, unsigned int start, const int *source, float *converted,
                unsigned int count)
{
    unsigned int i;
    unsigned int valueCount = count * 4;
    for (i = 0; i < valueCount; i++) {
        converted[i] = (float)(source[i] != 0);
    }
    memcpy(self->vtable->getBuffer(self) + start * 16, source, count * 16);
    return 0;
}
