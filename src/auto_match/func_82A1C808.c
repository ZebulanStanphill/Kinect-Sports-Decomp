typedef struct AnsiString_82A1C808 {
    unsigned short length;
    unsigned short maxLength;
    char *buffer;
} AnsiString_82A1C808;

typedef struct ObjectAttributes_82A1C808 {
    void *rootDirectory;
    AnsiString_82A1C808 *objectName;
    unsigned int attributes;
} ObjectAttributes_82A1C808;

typedef struct IoStatusBlock_82A1C808 {
    int status;
    unsigned int information;
} IoStatusBlock_82A1C808;

typedef struct VolumeSizeInfo_82A1C808 {
    __int64 totalUnits;
    __int64 availableUnits;
    unsigned int sectorsPerUnit;
    unsigned int bytesPerSector;
} VolumeSizeInfo_82A1C808;

typedef struct CallbackInfo_82A1C808 {
    void (*fn)(void *);
    void *context;
} CallbackInfo_82A1C808;

typedef struct CacheEntry_82A1C808 {
    AnsiString_82A1C808 name; /* 0x00 */
    __int64 baseOffset;       /* 0x08 */
    __int64 size;             /* 0x10 */
    void *handle;             /* 0x18 */
    unsigned char key[0x24];  /* 0x1c */
    void *buffer;             /* 0x40 */
    unsigned int field44;     /* 0x44 */
    void *field48;            /* 0x48 */
    unsigned int field4C;     /* 0x4c */
    unsigned char pages;      /* 0x50 */
    unsigned char flag51;     /* 0x51 */
    unsigned char flag52;     /* 0x52 */
    unsigned char pad53[5];   /* 0x53 */
} CacheEntry_82A1C808;

typedef struct Ops_82A1C808 {
    unsigned char pad0;
    unsigned char hasCallback; /* 0x01 */
    unsigned char pad2[6];
    int (*mount)(CacheEntry_82A1C808 *, unsigned int);                 /* 0x08 */
    void (*registerCb)(void *, unsigned int, CallbackInfo_82A1C808 *); /* 0x0c */
} Ops_82A1C808;

typedef struct Config_82A1C808 {
    unsigned int field0;
    unsigned int pages; /* 0x04 */
    unsigned char pad8[0x238];
    unsigned char keys[8][0x24]; /* 0x240 = 0x10 * 0x24 */
    unsigned char pad360[0];
} Config_82A1C808;

typedef struct ConfigFull_82A1C808 {
    unsigned int field0;
    unsigned int pages; /* 0x04 */
    unsigned char pad8[0x290];
    Ops_82A1C808 *ops; /* 0x298 */
} ConfigFull_82A1C808;

extern int _snprintf(char *buf, unsigned int size, const char *fmt, ...);
extern void RtlInitAnsiString(AnsiString_82A1C808 *dst, const char *src);
extern void *memset(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int NtCreateFile(void **handle, unsigned int access, ObjectAttributes_82A1C808 *oa,
                        IoStatusBlock_82A1C808 *iosb, void *allocSize, unsigned int fileAttr,
                        unsigned int shareAccess, unsigned int createDisp, unsigned int createOpts);
extern int NtAllocateVirtualMemory(void **baseAddr, unsigned int *regionSize, unsigned int allocType,
                                   unsigned int protect, unsigned int flags);
extern int NtQueryVolumeInformationFile(void *handle, IoStatusBlock_82A1C808 *iosb, void *fsInfo,
                                        unsigned int length, unsigned int infoClass);
extern int NtClose(void *handle);
extern int NtFreeVirtualMemory(void **baseAddr, unsigned int *regionSize, unsigned int freeType,
                               unsigned int flags);
extern void fn_82A1C718(void *ctx);

int fn_82A1C808(int index, ConfigFull_82A1C808 *config, CacheEntry_82A1C808 *entry, unsigned int *allocSize,
                char *nameBuf)
{
    char devPath[64];
    AnsiString_82A1C808 devName;
    ObjectAttributes_82A1C808 oa;
    IoStatusBlock_82A1C808 iosb;
    VolumeSizeInfo_82A1C808 volInfo;
    CallbackInfo_82A1C808 cb;
    unsigned int pages;
    int status;

    _snprintf(devPath, 0x40, "\\Device\\Harddisk0\\Cache%u", index);
    RtlInitAnsiString(&devName, devPath);
    memset(entry, 0, sizeof(CacheEntry_82A1C808));
    oa.rootDirectory = 0;
    oa.attributes = 0x40;
    oa.objectName = &devName;
    status = NtCreateFile(&entry->handle, 0xc0000000, &oa, &iosb, 0, 0x80, 0, 1, 0x28);
    if (status >= 0) {
        pages = config->pages;
        if (pages < 5) {
            pages = 5;
        }
        *allocSize = pages << 12;
        status = NtAllocateVirtualMemory(&entry->buffer, allocSize, 0x903000, 4, 1);
        if (status >= 0) {
            status = NtQueryVolumeInformationFile(entry->handle, &iosb, &volInfo, sizeof(volInfo), 3);
            if (status >= 0) {
                unsigned __int64 totalBytes =
                    (unsigned __int64)(volInfo.bytesPerSector * volInfo.sectorsPerUnit) *
                    (unsigned __int64)volInfo.totalUnits;
                _snprintf(nameBuf, 0x40, "\\Device\\cache%d", index);
                RtlInitAnsiString(&entry->name, nameBuf);
                entry->pages = (unsigned char)pages;
                entry->flag52 = 1;
                entry->flag51 = 1;
                entry->baseOffset = 0x1000;
                entry->size = (__int64)(totalBytes - 0x1000);
                memcpy(entry->key, (char *)config + (index + 0x10) * 0x24, 0x24);
                status = config->ops->mount(entry, sizeof(CacheEntry_82A1C808));
                if (status < 0) {
                    memset(entry->key, 0, 0x24);
                    status = config->ops->mount(entry, sizeof(CacheEntry_82A1C808));
                    if (status < 0) {
                        goto fail;
                    }
                }
                if (config->ops->hasCallback != 0) {
                    cb.fn = fn_82A1C718;
                    cb.context = entry;
                    config->ops->registerCb(entry->field48, 8, &cb);
                }
                if (status >= 0) {
                    return status;
                }
            }
        }
    }

fail:
    if (entry->handle != 0) {
        NtClose(entry->handle);
    }
    if (entry->buffer != 0) {
        NtFreeVirtualMemory(&entry->buffer, allocSize, 0x8000, 1);
    }
    return status;
}
