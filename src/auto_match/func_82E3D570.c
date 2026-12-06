#include <string.h>

typedef struct Guid_82E3D570 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E3D570;

typedef struct IUnk_82E3D570 IUnk_82E3D570;

typedef struct Vtbl_82E3D570 {
    int (*QueryInterface)(IUnk_82E3D570 *self, const void *iid, void **out);
    unsigned long (*AddRef)(IUnk_82E3D570 *self);
    unsigned long (*Release)(IUnk_82E3D570 *self);
    int (*GetCount)(IUnk_82E3D570 *self, const void *key, unsigned int *count);
    int (*GetItem)(IUnk_82E3D570 *self, const void *key, unsigned int index, IUnk_82E3D570 **out);
} Vtbl_82E3D570;

struct IUnk_82E3D570 {
    Vtbl_82E3D570 *vt;
};

typedef struct StreamList_82E3D570 {
    unsigned char pad00[0x40];
    int count; /* 0x40 */
} StreamList_82E3D570;

typedef struct Reader_82E3D570 {
    unsigned char pad00[0x78];
    StreamList_82E3D570 streams; /* 0x78 */
} Reader_82E3D570;

extern const unsigned char lbl_82154B18[];
extern const Guid_82E3D570 lbl_8202E618;
extern const Guid_82E3D570 lbl_820F8EB8;

extern void fn_82E3BCC8(StreamList_82E3D570 *list, int flags);
extern int fn_82E62670(IUnk_82E3D570 *item, unsigned int *flags);
extern int fn_82E5C778(IUnk_82E3D570 *item, Guid_82E3D570 *type);
extern int fn_82E5C7D8(IUnk_82E3D570 *item, unsigned short *id);
extern int fn_82E3C590(StreamList_82E3D570 *list, unsigned short id, int flags);

int fn_82E3D570(Reader_82E3D570 *self, IUnk_82E3D570 *source)
{
    StreamList_82E3D570 *streams;
    IUnk_82E3D570 *item;
    IUnk_82E3D570 *current;
    unsigned int count;
    unsigned int flags;
    unsigned short id;
    Guid_82E3D570 type;
    unsigned int i;
    int hr;

    if (source == 0) {
        return 0x80070057;
    }
    item = 0;
    streams = &self->streams;
    fn_82E3BCC8(streams, 0);
    streams->count = 0;
    count = 0;
    hr = source->vt->GetCount(source, lbl_82154B18, &count);
    if (hr >= 0) {
        for (i = 0; i < count; i++) {
            hr = source->vt->GetItem(source, lbl_82154B18, i, &item);
            if (hr < 0) {
                break;
            }
            current = item;
            flags = 0;
            hr = fn_82E62670(current, &flags);
            if (hr < 0) {
                break;
            }
            type = lbl_8202E618;
            hr = fn_82E5C778(current, &type);
            if (hr < 0) {
                break;
            }
            id = 0;
            hr = fn_82E5C7D8(current, &id);
            if (hr < 0) {
                break;
            }
            if (item != 0) {
                item->vt->Release(item);
                item = 0;
            }
            if ((flags & 0x80000000) == 0 && memcmp(&lbl_820F8EB8, &type, sizeof(type)) == 0) {
                if (fn_82E3C590(streams, id, 0) == 0) {
                    hr = 0x8007000E;
                    break;
                }
            }
        }
    }
    if (item != 0) {
        item->vt->Release(item);
    }
    return hr;
}
