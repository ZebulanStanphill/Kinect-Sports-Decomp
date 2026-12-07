#include <string.h>

typedef struct Entry_82EED0D8 {
    unsigned short f0;
    unsigned short number;
    int kind;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
} Entry_82EED0D8;

typedef struct Item_82EED0D8 {
    char pad0[4];
    unsigned short index;
    char pad6[0xe];
    unsigned short number;
    char pad16[2];
    unsigned int f18;
    char pad1c[0x20];
    int type;
    unsigned short f40;
    char pad42[2];
    unsigned int f44;
    unsigned int f48;
    char pad4c[8];
    int f54;
    int f58;
} Item_82EED0D8;

typedef struct List_82EED0D8 List_82EED0D8;

typedef struct ListVtbl_82EED0D8 {
    void *slot0;
    void *slot4;
    unsigned long (*Release)(List_82EED0D8 *self);
} ListVtbl_82EED0D8;

struct List_82EED0D8 {
    ListVtbl_82EED0D8 *vtbl;
};

typedef struct Sink_82EED0D8 Sink_82EED0D8;

typedef struct SinkVtbl_82EED0D8 {
    void *slots[6];
    int (*Notify)(Sink_82EED0D8 *self, unsigned int flags, Item_82EED0D8 *item);
} SinkVtbl_82EED0D8;

struct Sink_82EED0D8 {
    SinkVtbl_82EED0D8 *vtbl;
};

typedef struct Self_82EED0D8 {
    void *vtbl;
    int *vbptr;
} Self_82EED0D8;

extern List_82EED0D8 *fn_82EEBC60(char *outer);
extern List_82EED0D8 *fn_82EEBCB0(char *outer);
extern int fn_82EE1A60(List_82EED0D8 *list, int a, int b, unsigned short *count);
extern int fn_82EE1B38(List_82EED0D8 *list, int a, int b, unsigned short index, Entry_82EED0D8 *entry);
extern int fn_82EE1C28(List_82EED0D8 *list, int a, int b, unsigned short index);
extern int fn_82EE1998(List_82EED0D8 *list, unsigned short number, unsigned int value);
extern int fn_82EE1260(List_82EED0D8 *list, Entry_82EED0D8 *entry);
extern int fn_82EECCB0(char *outer, Entry_82EED0D8 *entry, unsigned int name, unsigned int data);
extern void fn_82EECBE8(char *outer, Entry_82EED0D8 *entry);
extern int fn_82F41BD0(Item_82EED0D8 *item, unsigned int value);
extern int fn_82F41870(Item_82EED0D8 *item, unsigned short *index);

#define SINK(self) ((Sink_82EED0D8 *)((char *)&(self)->vbptr + (self)->vbptr[2]))

int fn_82EED0D8(Self_82EED0D8 *self, unsigned int flags, Item_82EED0D8 *item)
{
    Entry_82EED0D8 entry;
    List_82EED0D8 *list;
    char *outer;
    int flag;
    unsigned short count;
    unsigned short index;
    int kind;
    int hr;

    flag = 0;
    count = 0;
    memset(&entry, 0, sizeof(entry));
    hr = 0;
    list = 0;
    if ((flags & 0x100) != 0) {
        goto done;
    }
    if ((flags & 0xa00) != 0) {
        outer = (char *)self - 4;
        list = fn_82EEBC60(outer);
        if (list == 0) {
            hr = 1;
            goto done;
        }
        hr = fn_82EE1A60(list, 0, 0, &count);
        if (hr < 0) {
            goto done;
        }
        if (count <= item->index) {
            hr = 1;
            goto done;
        }
        hr = fn_82EE1B38(list, 0, 0, item->index, &entry);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EECCB0(outer, &entry, 0, 0);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EE1B38(list, 0, 0, item->index, &entry);
        if (hr < 0) {
            goto done;
        }
    }
    if ((flags & 0x200) != 0) {
        switch (entry.kind) {
        case 0:
            kind = 1;
            break;
        case 1:
            kind = 2;
            break;
        case 2:
            kind = 3;
            break;
        case 3:
            kind = 0;
            break;
        case 4:
            kind = 4;
            break;
        case 5:
            kind = 5;
            break;
        case 6:
            /* kind 6 is rejected here (func_82EED478 maps it to 6); the binary keeps its range test */
            hr = 0x80004005;
            break;
        default:
            hr = 0x80004005;
            break;
        }
        if (hr < 0) {
            goto done;
        }
        item->type = kind;
        item->number = entry.number;
        hr = fn_82F41BD0(item, entry.fc);
        if (hr < 0) {
            goto done;
        }
        item->f40 = 0;
        if (entry.kind == 2) {
            flag = 0 != *(unsigned short *)entry.f14;
            item->f48 = (unsigned int)&flag;
            item->f44 = 4;
        } else {
            item->f48 = entry.f14;
            item->f44 = entry.f10;
        }
        hr = SINK(self)->vtbl->Notify(SINK(self), flags, item);
        goto done;
    }
    if ((flags & 0x400) != 0) {
        if (item->f40 != 0 || item->f44 > 0xffff || item->type == 6 || item->f54 != 0) {
            hr = 1;
            goto done;
        }
        if (list != 0) {
            list->vtbl->Release(list);
        }
        outer = (char *)self - 4;
        list = fn_82EEBCB0(outer);
        if (list == 0) {
            hr = 1;
            goto done;
        }
        index = 1;
        hr = fn_82F41870(item, &index);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EE1998(list, item->number, item->f18);
        if (hr < 0) {
            goto done;
        }
        if (hr == 0) {
            hr = 1;
            item->f54 = hr;
            goto done;
        }
        entry.f0 = 0;
        entry.kind = index;
        entry.f10 = item->f44;
        entry.number = item->number;
        if (entry.kind == 2) {
            entry.f10 = 2;
        }
        hr = fn_82EECCB0(outer, &entry, item->f18, item->f48);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EE1260(list, &entry);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EE1A60(list, 0, 0, &item->index);
        if (hr < 0) {
            goto done;
        }
        item->index--;
        goto done;
    }
    if ((flags & 0x800) != 0) {
        hr = fn_82EE1C28(list, 0, 0, item->index);
        if (hr < 0) {
            goto done;
        }
        item->f58 = 1;
    }
done:
    fn_82EECBE8((char *)self - 4, &entry);
    if (list != 0) {
        list->vtbl->Release(list);
    }
    return hr;
}
