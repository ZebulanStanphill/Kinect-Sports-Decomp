typedef struct Guid_82E53908 {
    unsigned int data1;     /* 0x0 */
    unsigned short data2;   /* 0x4 */
    unsigned short data3;   /* 0x6 */
    unsigned __int64 data4; /* 0x8 */
} Guid_82E53908;

typedef struct Entry_82E53908 {
    Guid_82E53908 id;    /* 0x00 */
    unsigned short type; /* 0x10 */
    unsigned short pad12;
    unsigned int size; /* 0x14 */
    void *data;        /* 0x18 */
} Entry_82E53908;

typedef struct Store_82E53908 {
    char pad0[0xa0];
    char entries[0x68]; /* 0xa0 */
    unsigned int count; /* 0x108 */
} Store_82E53908;

typedef struct Target_82E53908 Target_82E53908;

typedef struct TargetVtbl_82E53908 {
    void *slots[26];
    int (*SetBlob)(Target_82E53908 *self, const Guid_82E53908 *key, const void *data,
                   unsigned int size); /* 0x68 */
} TargetVtbl_82E53908;

struct Target_82E53908 {
    TargetVtbl_82E53908 *vtbl;
};

extern int fn_82E531C8(void *list, unsigned int index, Entry_82E53908 **entry);
extern unsigned char *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *memory);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern const Guid_82E53908 lbl_8214C730;
unsigned long _byteswap_ulong(unsigned long value);

unsigned short _byteswap_ushort(unsigned short value);

static __forceinline int GetEntry(Store_82E53908 *self, unsigned int index)
{
    int found;

    return fn_82E531C8(self->entries, index, (Entry_82E53908 **)&found) ? found : 0;
}

int fn_82E53908(Store_82E53908 *self, Target_82E53908 *target)
{
    int hr = 0;
    unsigned int total = 0;
    unsigned int index;
    unsigned int next;
    unsigned int remaining;
    unsigned char *buffer;
    unsigned char *out;
    Entry_82E53908 *entry;
    Guid_82E53908 id;
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned __int64 data4;

    if (target == 0) {
        hr = 0x80004003;
    } else if (self->count != 0) {
        index = 0;
        do {
            entry = (Entry_82E53908 *)GetEntry(self, index);
            if (entry == 0) {
                return 0x8000ffff;
            }
            next = total + (entry->size + 0x16);
            if (next < total) {
                return 0x8000ffff;
            }
            index++;
            total = next;
        } while (index < self->count);
        buffer = fn_82E50BE8(next, 0, 0, 0, 0);
        if (buffer == 0) {
            hr = 0x8007000e;
        } else {
            out = buffer;
            remaining = total;
            for (index = 0; index < self->count; index++) {
                entry = (Entry_82E53908 *)GetEntry(self, index);
                if (entry == 0) {
                    goto outOfMemory;
                }
                if (remaining < 0x16) {
                    goto unexpected;
                }
                data1 = _byteswap_ulong(entry->id.data1);
                data2 = _byteswap_ushort(entry->id.data2);
                data3 = _byteswap_ushort(entry->id.data3);
                data4 = entry->id.data4;
                id.data3 = data3;
                id.data1 = data1;
                id.data2 = data2;
                id.data4 = data4;
                memcpy(out, &id, sizeof(id));
                out += sizeof(id);
                *(unsigned short *)out = _byteswap_ushort(entry->type);
                out += 2;
                *(unsigned int *)out = _byteswap_ulong(entry->size);
                out += 4;
                remaining -= 0x16;
                if (remaining < entry->size) {
                    goto unexpected;
                }
                if (entry->size != 0) {
                    memcpy(out, entry->data, entry->size);
                }
                out += entry->size;
                remaining -= entry->size;
            }
            hr = target->vtbl->SetBlob(target, &lbl_8214C730, buffer, total);
            goto done;
        unexpected:
            hr = 0x8000ffff;
            goto done;
        outOfMemory:
            hr = 0x8007000e;
        done:
            fn_82E4FE40(buffer);
        }
    }
    return hr;
}
