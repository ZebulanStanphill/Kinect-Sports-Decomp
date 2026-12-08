#include <string.h>

typedef struct Guid_82E40CB8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E40CB8;

typedef struct Header_82E40CB8 {
    Guid_82E40CB8 type;         /* 0x00 */
    unsigned short id;          /* 0x10 */
    unsigned char pad12[0x46];
    unsigned int value;         /* 0x58 */
} Header_82E40CB8;

typedef struct Variant_82E40CB8 {
    unsigned short type;
    unsigned short reserved[3];
    __int64 value;
} Variant_82E40CB8;

typedef struct IUnk_82E40CB8 IUnk_82E40CB8;

typedef struct Vtbl_82E40CB8 {
    int (*QueryInterface)(IUnk_82E40CB8 *self, const void *iid, void **out);
    unsigned long (*AddRef)(IUnk_82E40CB8 *self);
    unsigned long (*Release)(IUnk_82E40CB8 *self);
    int (*GetCount)(IUnk_82E40CB8 *self, const void *key, unsigned int *count);
    int (*GetItem)(IUnk_82E40CB8 *self, const void *key, unsigned int index, IUnk_82E40CB8 **out);
} Vtbl_82E40CB8;

struct IUnk_82E40CB8 {
    Vtbl_82E40CB8 *vt;
};

typedef struct Owner_82E40CB8 {
    unsigned char pad00[0x68];
    unsigned int flags; /* 0x68 */
} Owner_82E40CB8;

extern const unsigned char lbl_82154B18[];
extern const Guid_82E40CB8 lbl_8202E618;

extern int fn_82E3AFE8(Owner_82E40CB8 *self, IUnk_82E40CB8 *source);
extern int fn_82E3AB90(Owner_82E40CB8 *self, IUnk_82E40CB8 *source, int *found);
extern int fn_82E5C7D8(IUnk_82E40CB8 *item, unsigned short *id);
extern int fn_82E3F410(Owner_82E40CB8 *self, unsigned short id);
extern int fn_82E40928(Owner_82E40CB8 *self, const Header_82E40CB8 *header, unsigned int size, int enable);
extern int fn_82E3F480(Owner_82E40CB8 *self, IUnk_82E40CB8 *source);
extern void fn_82E72FB8(Variant_82E40CB8 *value);

int fn_82E40CB8(Owner_82E40CB8 *self, IUnk_82E40CB8 *source, void *context)
{
    IUnk_82E40CB8 *item;
    Variant_82E40CB8 value;
    Header_82E40CB8 header;
    unsigned int count;
    unsigned int i;
    int hr;

    if (source == 0 || context == 0) {
        return 0x80004003;
    }
    item = 0;
    memset(&value, 0, sizeof(value));
    hr = fn_82E3AFE8(self, source);
    if (hr < 0) {
        goto done;
    }
    {
        int found = 0;

        hr = fn_82E3AB90(self, source, &found);
        if (hr < 0) {
            goto done;
        }
        if (found == 0) {
            self->flags |= 2;
        }
    }
    count = 0;
    hr = source->vt->GetCount(source, lbl_82154B18, &count);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        unsigned short id;
        unsigned short streamId;

        hr = source->vt->GetItem(source, lbl_82154B18, i, &item);
        if (hr < 0) {
            goto done;
        }
        id = 0;
        hr = fn_82E5C7D8(item, &id);
        if (hr < 0) {
            goto done;
        }
        memset(&header, 0, sizeof(header));
        streamId = id;
        if ((self->flags & 2) != 0 || fn_82E3F410(self, streamId) != 0) {
            header.type = lbl_8202E618;
            header.id = streamId;
            header.value = 1000;
            hr = fn_82E40928(self, &header, sizeof(header), 1);
        }
        if (hr < 0) {
            goto done;
        }
        if (item != 0) {
            item->vt->Release(item);
            item = 0;
        }
    }
    hr = fn_82E3F480(self, source);
done:
    fn_82E72FB8(&value);
    if (item != 0) {
        item->vt->Release(item);
    }
    return hr;
}
