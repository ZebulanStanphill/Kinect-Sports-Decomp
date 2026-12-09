#include <string.h>

/* Sets a property (id + key) of the current entry, adding the property when it is missing. */
typedef struct Guid_82E64A80 {
    unsigned int data[4];
} Guid_82E64A80;

typedef struct PropKey_82E64A80 {
    Guid_82E64A80 id; /* 0x0 */
    unsigned int pid; /* 0x10 */
} PropKey_82E64A80;

typedef struct PropValue_82E64A80 {
    unsigned short vt; /* 0x0 */
    unsigned short reserved[3];
    unsigned __int64 data; /* 0x8 */
} PropValue_82E64A80;

typedef struct Prop_82E64A80 {
    PropKey_82E64A80 key; /* 0x0 */
    int pad14;
    PropValue_82E64A80 value; /* 0x18 */
} Prop_82E64A80;

typedef struct Entry_82E64A80 {
    int f0;
    char props[0x6c - 0x4]; /* 0x4 */
    unsigned int propCount; /* 0x6c */
} Entry_82E64A80;

typedef struct Source_82E64A80 {
    char pad0[0xc];
    char lock[0x4c - 0xc];     /* 0xc */
    char entries[0xb8 - 0x4c]; /* 0x4c */
    int currentIndex;          /* 0xb8 */
} Source_82E64A80;

extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern int fn_82E644B8(void *entries, int index, void **out);
extern int fn_82E64450(void *props, unsigned int index, void **out);
extern int fn_82E64220(void *props, Prop_82E64A80 *prop, int *outIndex);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *memory);
extern void fn_82E72FB8(PropValue_82E64A80 *value);
extern int fn_82E72FC0(PropValue_82E64A80 *dst, const PropValue_82E64A80 *src, unsigned short vt);

static __forceinline Entry_82E64A80 *FindEntry(void *entries, int index, void **item)
{
    int found = fn_82E644B8(entries, index, item);
    Entry_82E64A80 *entry = (Entry_82E64A80 *)*item;

    return found ? entry : 0;
}

static __forceinline Prop_82E64A80 *GetProp(void *props, unsigned int index, void **item)
{
    int found = fn_82E64450(props, index, item);
    Prop_82E64A80 *prop = (Prop_82E64A80 *)*item;

    return found ? prop : 0;
}

int fn_82E64A80(Source_82E64A80 *self, const PropKey_82E64A80 *key, const PropValue_82E64A80 *value)
{
    Entry_82E64A80 *entry;
    Prop_82E64A80 *prop;
    unsigned int i;
    int hr;
    void *item;

    fn_82E50CB8(self->lock);
    if (self->currentIndex == -1) {
        hr = 0x80004005;
        goto done;
    }
    entry = FindEntry(self->entries, self->currentIndex, &item);
    if (entry == 0) {
        hr = 0x80004003;
        goto done;
    }
    for (i = 0; i < entry->propCount; i++) {
        prop = GetProp(entry->props, i, &item);
        if (prop == 0) {
            hr = 0x80004003;
            goto done;
        }
        if (memcmp(prop, key, 16) == 0 && prop->key.pid == key->pid) {
            goto found;
        }
    }
    prop = (Prop_82E64A80 *)fn_82E50BE8(sizeof(Prop_82E64A80), 0, 0, 0, 0);
    if (prop == 0) {
        hr = 0x8007000e;
        goto done;
    }
    prop->key.id = key->id;
    prop->key.pid = key->pid;
    memset(&prop->value, 0, sizeof(prop->value));
    if (fn_82E64220(entry->props, prop, 0) == 0) {
        fn_82E4FE40(prop);
        hr = 0x8007000e;
        goto done;
    }
found:
    fn_82E72FB8(&prop->value);
    hr = fn_82E72FC0(&prop->value, value, value->vt);
done:
    fn_82E50F10(self->lock);
    return hr;
}
