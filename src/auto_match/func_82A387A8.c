typedef struct Attributes_82A387A8 {
    void *root, *name;
} Attributes_82A387A8;

typedef struct FileOps_82A387A8 {
    void *pad00;
    int (*close)(int);
    void *pad08;
    int (*create)(int *, unsigned int, Attributes_82A387A8 *, void *, void *, unsigned int, unsigned int,
                  unsigned int, unsigned int);
    void *pad10[6];
    int (*open)(int *, unsigned int, Attributes_82A387A8 *, void *, unsigned int, unsigned int);
} FileOps_82A387A8;

typedef struct Manager_82A387A8 {
    FileOps_82A387A8 *ops;
    char pad04[0x30];
    int (*begin)(const char *, void *, unsigned int, void **);
    void (*end)(int, int, void *);
    char pad3c[0x10];
    int checkHeader;
    char table[0x30];
} Manager_82A387A8;

typedef struct Entry_82A387A8 {
    int handle;
} Entry_82A387A8;

extern Manager_82A387A8 *lbl_83219598;
extern int fn_82A37FF0(void *, Entry_82A387A8 **, int, unsigned int, unsigned int, unsigned int, unsigned int,
                       unsigned int);
extern int fn_82A38740(Manager_82A387A8 *, int);
extern int fn_82A33E20(Manager_82A387A8 *, Entry_82A387A8 *, void *);
extern int fn_82A34278(Manager_82A387A8 *, int);

int fn_82A387A8(int *out, unsigned int access, Attributes_82A387A8 *attributes, void *io, void *size,
                unsigned int flags, unsigned int share, unsigned int disposition, unsigned int options,
                int create)
{
    Manager_82A387A8 *manager = lbl_83219598;
    int handle = -1;
    Entry_82A387A8 *entry = 0;
    int trace = 0xc0000001;
    void *context;
    int status, compressed;
    unsigned int header[4];

    if (!(options & 0x8000) && disposition != 2) {
        if (manager->begin) {
            unsigned int mode = 0;
            if (options & 0x20)
                mode = 1;
            if (!(options & 8))
                mode |= 2;
            trace = manager->begin("XctdDecompression", attributes->name, mode, &context);
        }
        if (create)
            status = manager->ops->create(&handle, access | 0x80120089, attributes, io, size, flags,
                                          share | 1, disposition, (options | 8) & ~0x20);
        else
            status = manager->ops->open(&handle, access | 0x80120089, attributes, io, share | 1,
                                        (options | 8) & ~0x20);
        if (status >= 0) {
            status = fn_82A37FF0(manager->table, &entry, handle, access, flags, share, disposition, options);
            if (status < 0)
                manager->ops->close(handle);
        }
        if (manager->end && trace >= 0)
            manager->end(status >= 0 ? entry->handle : -1, status, context);
        if (status >= 0) {
            int type = manager->checkHeader ? 2 : fn_82A38740(manager, handle);
            if (type == 2) {
                status = fn_82A33E20(manager, entry, header);
                if (status < 0)
                    fn_82A34278(manager, entry->handle);
                else
                    compressed = header[0] == 0x0ff512ed;
            } else {
                compressed = type == 1;
            }
        }
        if (status < 0) {
            *out = -1;
            return status;
        }
    } else {
        compressed = 0;
    }
    if (compressed) {
        handle = entry->handle;
    } else {
        if (entry)
            fn_82A34278(manager, entry->handle);
        else if (handle != -1)
            manager->ops->close(handle);
        if (create)
            status = manager->ops->create(&handle, access | 0x80120089, attributes, io, size, flags,
                                          share | 1, disposition, options);
        else
            status = manager->ops->open(&handle, access | 0x80120089, attributes, io, share | 1, options);
        if (status < 0) {
            *out = -1;
            return status;
        }
    }
    *out = handle;
    return 0;
}
