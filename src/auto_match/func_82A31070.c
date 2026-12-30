typedef struct ListEntry_82A31070 {
    struct ListEntry_82A31070 *flink;
    struct ListEntry_82A31070 *blink;
} ListEntry_82A31070;

typedef struct Name_82A31070 {
    unsigned short length;
    unsigned short capacity;
    const char *data;
} Name_82A31070;

typedef struct ShareAccess_82A31070 {
    unsigned char openCount;
    unsigned char readers;
    unsigned char writers;
    unsigned char deleters;
} ShareAccess_82A31070;

typedef struct Item_82A31070 {
    char pad00[8];
    struct Item_82A31070 *parent;
    struct Item_82A31070 *link;
    char pad10[0x25];
    unsigned char flags;
    char pad36[2];
    ShareAccess_82A31070 share;
} Item_82A31070;

typedef struct Entry_82A31070 {
    char name[0x28];
    unsigned char attributes;
    char pad29[0x17];
} Entry_82A31070;

typedef struct FileObj_82A31070 {
    char pad00[8];
    Item_82A31070 *item;
    void *ctx2;
    char pad10[0xc];
    struct FileObj_82A31070 *related;
    char pad20[0x30];
    ListEntry_82A31070 list;
} FileObj_82A31070;

typedef struct IoStack_82A31070 {
    char pad00[2];
    unsigned char flags;
    char pad03;
    unsigned int desiredAccess;
    unsigned int options;
    unsigned short fileAttrs;
    unsigned short shareAccess;
    Name_82A31070 *fileName;
    char pad14[4];
    FileObj_82A31070 *fileObj;
} IoStack_82A31070;

typedef struct Irp_82A31070 {
    char pad00[0x10];
    int status;
    unsigned int info;
    char pad18[0x10];
    int overlay28;
    unsigned int allocSize;
    char pad30[0x20];
    IoStack_82A31070 *stack;
} Irp_82A31070;

typedef struct Device_82A31070 {
    char pad00[0x38];
    Item_82A31070 root;
    char pad74[0xc];
    ListEntry_82A31070 fileList;
    int status;
    char pad8c[0x42];
    unsigned char writable;
} Device_82A31070;

extern int ObIsTitleObject(void *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void IoCompleteRequest(Irp_82A31070 *, int);
extern void IoSetShareAccess(unsigned int, unsigned int, FileObj_82A31070 *, ShareAccess_82A31070 *);
extern int IoCheckShareAccess(unsigned int, unsigned int, FileObj_82A31070 *, ShareAccess_82A31070 *, int);
extern void IoRemoveShareAccess(FileObj_82A31070 *, ShareAccess_82A31070 *);
extern Item_82A31070 *fn_82A2C520(Item_82A31070 *, int);
extern void fn_82A2C4A8(Item_82A31070 *);
extern void fn_82A2D2B8(Name_82A31070, Name_82A31070 *, Name_82A31070 *);
extern Item_82A31070 *fn_82A2C660(Item_82A31070 *, Name_82A31070 *);
extern unsigned int fn_82A2C7D8(Name_82A31070 *);
extern int fn_82A2E9B0(Device_82A31070 *, Item_82A31070 *, Name_82A31070 *, int, Entry_82A31070 *);
extern Item_82A31070 *fn_82A2C278(Device_82A31070 *, Item_82A31070 *, int, Entry_82A31070 *);
extern int fn_82A30E88(Device_82A31070 *, Item_82A31070 *, Name_82A31070 *, unsigned int, unsigned int,
                       Entry_82A31070 *, int, Item_82A31070 **);
extern int fn_82A2E390(Device_82A31070 *, Irp_82A31070 *, Item_82A31070 *, int);
extern int fn_82A30FF8(Device_82A31070 *, Item_82A31070 *, unsigned int);

void fn_82A31070(Device_82A31070 *dev, Irp_82A31070 *irp)
{
    IoStack_82A31070 *sp = irp->stack;
    FileObj_82A31070 *fileObj = sp->fileObj;
    unsigned int options = sp->options;
    unsigned int desiredAccess = sp->desiredAccess;
    unsigned short shareAccess = sp->shareAccess;
    unsigned int disposition = options >> 24;
    int isTitle = ObIsTitleObject(fileObj);
    FileObj_82A31070 *related = fileObj->related;
    Name_82A31070 remaining = *sp->fileName;
    Name_82A31070 component;
    Entry_82A31070 entry;
    Item_82A31070 *dir = 0;
    Item_82A31070 *item;
    Item_82A31070 *created;
    unsigned int remLen;
    unsigned int trailingSlash;
    int status;

    RtlEnterCriticalSection(dev);

    status = dev->status;
    if (status != 0) {
        goto complete;
    }

    if (!dev->writable && (disposition == 2 || disposition == 0 || disposition == 4 || disposition == 5)) {
        status = (int)0xC0000022;
        goto complete;
    }

    if (irp->overlay28 != 0) {
        status = (int)0xC000000D;
        goto complete;
    }

    if (related != 0) {
        Item_82A31070 *relItem = related->item;
        Item_82A31070 *tmp;
        if ((relItem->flags & 2) == 0) {
            status = (int)0xC000000D;
            goto complete;
        }
        tmp = fn_82A2C520(relItem, isTitle);
        if (tmp == 0) {
            status = (int)0xC000009A;
            goto complete;
        }
        dir = tmp;
        remLen = remaining.length;
        if (remLen == 0) {
            if (sp->flags & 4) {
                status = (int)0xC0000022;
                goto cleanup;
            }
            status = 0;
            goto open_dir;
        }
        if (remaining.data[0] == '\\') {
            status = (int)0xC0000033;
            goto cleanup;
        }
    } else {
        remLen = remaining.length;
        if (remLen == 0) {
            status = (int)0xC0000022;
            goto complete;
        }
        dir = &dev->root;
        fn_82A2C520(dir, isTitle);
        if (remaining.data[0] != '\\') {
            status = (int)0xC0000033;
            goto cleanup;
        }
        if (remLen == 1) {
            if (sp->flags & 4) {
                status = (int)0xC000000D;
                goto cleanup;
            }
            status = 0;
            goto open_dir;
        }
    }

    if (remaining.data[remaining.length - 1] == '\\') {
        trailingSlash = 1;
        remaining.length = remLen - 1;
    } else {
        trailingSlash = 0;
    }

    for (;;) {
        fn_82A2D2B8(remaining, &component, &remaining);
        remLen = remaining.length;
        if (remLen != 0 && remaining.data[0] == '\\') {
            status = (int)0xC0000033;
            goto cleanup;
        }
        created = fn_82A2C660(dir, &component);
        if (created == 0) {
            break;
        }
        item = fn_82A2C520(created, isTitle);
        if (item == 0) {
            status = (int)0xC000009A;
            goto cleanup;
        }
        fn_82A2C4A8(dir);
        dir = item;
        if (remLen == 0) {
            if (item->link != 0) {
                if ((options & 0x1000) || (item->link->flags & 8)) {
                    status = (int)0xC0000056;
                    goto cleanup;
                }
                if ((item->flags & 2) == 0) {
                    if ((desiredAccess & 0x10106) || item->link->share.writers != 0 ||
                        item->link->share.deleters != 0) {
                        status = (int)0xC0000022;
                        goto cleanup;
                    }
                }
            }
            if (sp->flags & 4) {
                status = fn_82A2E390(dev, irp, item->parent, 4);
                goto cleanup;
            }
            status = 0;
            goto check_existing;
        }
        if ((item->flags & 2) == 0) {
            status = (int)0xC000003A;
            goto cleanup;
        }
    }

    for (;;) {
        if (!fn_82A2C7D8(&component)) {
            status = (int)0xC0000033;
            goto cleanup;
        }
        status = fn_82A2E9B0(dev, dir, &component, 0, &entry);
        if (status < 0) {
            if (status != (int)0xC0000034) {
                goto cleanup;
            }
            if (remLen != 0) {
                status = (int)0xC000003A;
                goto cleanup;
            }
            if (dir->flags & 8) {
                status = (int)0xC0000056;
                goto cleanup;
            }
            if (sp->flags & 4) {
                status = fn_82A2E390(dev, irp, dir, 5);
                goto cleanup;
            }
            if (disposition == 1 || disposition == 4) {
                goto cleanup;
            }
            if (trailingSlash && (options & 0x40)) {
                status = (int)0xC0000033;
                goto cleanup;
            }
            status = fn_82A30E88(dev, dir, &component, options, irp->allocSize, &entry, isTitle, &created);
            if (status < 0) {
                goto cleanup;
            }
            fn_82A2C4A8(dir);
            item = created;
            IoSetShareAccess(desiredAccess, shareAccess, fileObj, &item->share);
            fileObj->item = item;
            fileObj->ctx2 = 0;
            irp->info = 2;
            goto link_file;
        }
        if (remLen != 0 && (entry.attributes & 0x80) == 0) {
            status = (int)0xC000003A;
            goto cleanup;
        }
        item = fn_82A2C278(dev, dir, isTitle, &entry);
        created = item;
        if (item == 0) {
            status = (int)0xC000009A;
            goto cleanup;
        }
        fn_82A2C4A8(dir);
        dir = item;
        if (remLen == 0) {
            if (sp->flags & 4) {
                status = fn_82A2E390(dev, irp, item->parent, 4);
                goto cleanup;
            }
            goto check_existing;
        }
        fn_82A2D2B8(remaining, &component, &remaining);
        remLen = remaining.length;
        if (remLen != 0 && remaining.data[0] == '\\') {
            status = (int)0xC0000033;
            goto cleanup;
        }
    }

check_existing:
    if (item->flags & 2) {
    open_dir:
        if (disposition != 1 && disposition != 3) {
            status = (int)0xC0000035;
            goto cleanup;
        }
        if (options & 0x40) {
            status = (int)0xC00000BA;
        }
    } else {
        if (disposition == 2) {
            status = (int)0xC0000035;
            goto cleanup;
        }
        if (trailingSlash || (options & 1)) {
            status = (int)0xC0000103;
        }
    }

    if (status < 0) {
        goto cleanup;
    }

    if (dir->share.openCount == 0) {
        IoSetShareAccess(desiredAccess, shareAccess, fileObj, &dir->share);
    } else {
        status = IoCheckShareAccess(desiredAccess, shareAccess, fileObj, &dir->share, 1);
    }
    if (status < 0) {
        goto cleanup;
    }

    if (disposition == 0 || disposition == 4 || disposition == 5) {
        status = fn_82A30FF8(dev, dir, irp->allocSize);
        if (status >= 0) {
            irp->info = 3;
        } else {
            IoRemoveShareAccess(fileObj, &dir->share);
        }
    } else {
        irp->info = 1;
    }

    if (status < 0) {
        goto cleanup;
    }

    fileObj->item = dir;
    fileObj->ctx2 = 0;
    if (dev->writable && (options & 0x1000) && (dir->flags & 2) == 0) {
        dir->flags |= 8;
    }

link_file:
    {
        ListEntry_82A31070 *head = &dev->fileList;
        ListEntry_82A31070 *flink = head->flink;
        fileObj->list.flink = flink;
        fileObj->list.blink = head;
        flink->blink = &fileObj->list;
        head->flink = &fileObj->list;
    }
    status = 0;
    goto complete;

cleanup:
    if (dir != 0) {
        fn_82A2C4A8(dir);
    }
complete:
    RtlLeaveCriticalSection(dev);
    irp->status = status;
    IoCompleteRequest(irp, 1);
}
