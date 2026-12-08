extern void *memcpy(void *, const void *, unsigned int);
extern void *fn_82E4FE08(unsigned int size);

#pragma pack(push, 2)
typedef struct Entry_82E76638 {
    unsigned char pad[0x12];
    void *data;
    unsigned int size;
} Entry_82E76638;
#pragma pack(pop)

typedef struct Table_82E76638 {
    Entry_82E76638 *entries;
    unsigned short count;
} Table_82E76638;

int fn_82E76638(Table_82E76638 *self, unsigned short index, void **outData, unsigned int *outSize)
{
    void *p;
    if (index >= self->count) {
        return 0x80070057;
    }
    if (outData == 0 || outSize == 0) {
        return 0x80004003;
    }
    *outSize = 0;
    *outData = 0;
    if (self->entries[index].size != 0) {
        p = fn_82E4FE08(self->entries[index].size);
        *outData = p;
        if (p == 0) {
            return 0x8007000e;
        }
        memcpy(p, self->entries[index].data, self->entries[index].size);
        *outSize = self->entries[index].size;
    }
    return 0;
}
