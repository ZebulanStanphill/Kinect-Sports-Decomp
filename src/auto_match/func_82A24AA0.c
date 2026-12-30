typedef struct AnsiString_82A24AA0 {
    unsigned short length;
    unsigned short maxLength;
    char *buffer;
} AnsiString_82A24AA0;

typedef struct ObjAttr_82A24AA0 {
    int rootDir;
    AnsiString_82A24AA0 *objectName;
    unsigned int attributes;
} ObjAttr_82A24AA0;

typedef struct FileNetInfo_82A24AA0 {
    char pad00[0x2c];
    unsigned int endOfFileLow; /* 0x2c -> 0x90 + 0x2c = 0xbc */
    char pad30[0x8];
} FileNetInfo_82A24AA0;

typedef struct CacheEntry_82A24AA0 {
    char pad00[0x8];
    unsigned int fileSize; /* 0x08 */
    char pad0c[0xc];
    unsigned char priority; /* 0x18 */
    char pad19[0x3];
    unsigned int flags;  /* 0x1c */
    unsigned int flags2; /* 0x20 */
} CacheEntry_82A24AA0;

typedef struct HandleEntry_82A24AA0 {
    CacheEntry_82A24AA0 *entry; /* 0x00 */
    unsigned int virtualHandle; /* 0x04 */
    unsigned int realHandle;    /* 0x08 */
    unsigned int cacheHandle;   /* 0x0c */
} HandleEntry_82A24AA0;

typedef struct IoVtbl_82A24AA0 {
    void *f00;
    void (*Close)(unsigned int handle); /* 0x04 */
    void *f08;
    int (*CreateFile)(unsigned int *handleOut, unsigned int access, ObjAttr_82A24AA0 *oa, void *ioStatus,
                      void *allocSize, unsigned int fileAttr, unsigned int shareAccess,
                      unsigned int createDisp, unsigned int createOpts); /* 0x0c */
    void *f10;
    void *f14;
    void *f18;
    void *f1c;
    int (*QueryInfo)(unsigned int handle, void *ioStatus, void *info, unsigned int len,
                     int infoClass); /* 0x20 */
} IoVtbl_82A24AA0;

typedef struct CacheStatus_82A24AA0 {
    int f00;
    int active; /* 0x04 */
} CacheStatus_82A24AA0;

typedef struct SubGlobals_82A24AA0 {
    void *handleTable;            /* 0x00 (+0x04) */
    void *cache;                  /* 0x04 (+0x08) */
    CacheStatus_82A24AA0 *status; /* 0x08 (+0x0c) */
    int pad0c;
    char cs[0x34];          /* 0x10 (+0x14) */
    unsigned int hitCount;  /* 0x44 (+0x48) */
    unsigned int missCount; /* 0x48 (+0x4c) */
    char pad4c[0x78];
    int noInsert; /* 0xc4 (+0xc8) */
    int padc8;
    int enabledFlag; /* 0xcc (+0xd0) */
    char padd0[0x44];
    void *timer; /* 0x114 (+0x118) */
    char pad118[0x24];
    unsigned int mode;      /* 0x13c (+0x140) */
    unsigned int modeStart; /* 0x140 (+0x144) */
} SubGlobals_82A24AA0;

typedef struct Globals_82A24AA0 {
    IoVtbl_82A24AA0 *vtbl;   /* 0x00 */
    SubGlobals_82A24AA0 sub; /* 0x04 */
} Globals_82A24AA0;

typedef struct Hooks_82A24AA0 {
    int (*preOpen)(const char *tag, AnsiString_82A24AA0 *name, unsigned int flags, unsigned int *cookie);
    void (*postOpen)(unsigned int handle, int status, unsigned int cookie);
} Hooks_82A24AA0;

extern Globals_82A24AA0 lbl_83219B8C;
extern Hooks_82A24AA0 lbl_8329EB20;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void RtlInitAnsiString(AnsiString_82A24AA0 *dst, const char *src);
extern unsigned int fn_82A1E6A0(int a, int b, int c, int d);
extern unsigned int fn_82A1F2F8(void);
extern HandleEntry_82A24AA0 *fn_82A1FC48(void *table, unsigned int handle);
extern void fn_82A1FDC8(void *table, unsigned int handle);
extern void fn_82A1FF98(void *table, HandleEntry_82A24AA0 *entry);
extern void fn_82A20618(int event);
extern void fn_82A20700(void *timer);
extern void fn_82A212D8(void *cache, CacheEntry_82A24AA0 *entry);
extern void fn_82A214B0(void *cache, CacheEntry_82A24AA0 *entry);
extern void fn_82A222E8(unsigned int mode, char *name, unsigned short len);
extern int fn_82A22D48(AnsiString_82A24AA0 *name);
extern CacheEntry_82A24AA0 *fn_82A234F0(void *cache, unsigned int drive, char *name, unsigned short len);
extern unsigned int fn_82A23980(void);
extern void fn_82A23B20(CacheEntry_82A24AA0 *entry, int flag, char *buf, int len);
extern CacheEntry_82A24AA0 *fn_82A23C40(void *cache, unsigned int drive, AnsiString_82A24AA0 *name);

static __forceinline void UpdateScore_82A24AA0(CacheEntry_82A24AA0 *e)
{
    unsigned int score = (e->fileSize >> 10) + (e->flags >> 8);
    if (score >= 0xffffff) {
        score = 0xffffff;
    }
    e->flags = (score << 8) | (e->flags & 0xff);
}

int fn_82A24AA0(unsigned int *fileHandleOut, unsigned int desiredAccess, ObjAttr_82A24AA0 *objAttr,
                void *ioStatusBlock, void *allocSize, unsigned int fileAttributes, unsigned int shareAccess,
                unsigned int createDisposition, unsigned int createOptions)
{
    int trackMiss = 0;
    int status;
    unsigned int realHandle;
    unsigned int ioStatus[2];

    if ((desiredAccess & 0x40010000) == 0 && (createOptions & 0x4000) == 0 && (createOptions & 2) == 0) {
        RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
        if (lbl_83219B8C.sub.status->active == 0) {
            if (fn_82A22D48(objAttr->objectName) != 0) {
                trackMiss = lbl_83219B8C.sub.enabledFlag;
                shareAccess |= 1;
            }
        } else {
            unsigned int drive = fn_82A23980() & 0xff;
            if (fn_82A22D48(objAttr->objectName) != 0) {
                CacheEntry_82A24AA0 *entry;

                shareAccess |= 1;
                entry = fn_82A23C40(lbl_83219B8C.sub.cache, drive, objAttr->objectName);
                if (entry != 0) {
                    entry->flags &= ~8U;
                    entry->flags2 &= ~0x80000000U;
                    if ((entry->flags & 0x40) != 0 && (entry->flags & 1) == 0) {
                        unsigned int vh = fn_82A1E6A0(0, 1, 0, 0);
                        if (vh != 0xffffffff) {
                            HandleEntry_82A24AA0 *he = fn_82A1FC48(lbl_83219B8C.sub.handleTable, vh);
                            if (he != 0) {
                                int hookActive;
                                unsigned int hookCookie;
                                int openStatus;
                                AnsiString_82A24AA0 cacheName;
                                ObjAttr_82A24AA0 cacheOa;
                                char path[0x40];

                                he->entry = entry;
                                he->virtualHandle = vh;
                                he->cacheHandle = 0xffffffff;
                                RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);

                                hookActive = 0;
                                hookCookie = 0;
                                if (lbl_8329EB20.preOpen != 0) {
                                    unsigned int hflags = 0;
                                    if ((createOptions & 8) == 0) {
                                        hflags = 2;
                                    }
                                    if ((createOptions & 0x20) == 0) {
                                        hflags |= 1;
                                    }
                                    hookActive = lbl_8329EB20.preOpen("DvdCache", objAttr->objectName, hflags,
                                                                      &hookCookie) >= 0;
                                }
                                he->cacheHandle = 0xffffffff;
                                fn_82A23B20(he->entry, 1, path, 0x40);
                                RtlInitAnsiString(&cacheName, path);
                                cacheOa.rootDir = -3;
                                cacheOa.attributes = 0x40;
                                cacheOa.objectName = &cacheName;
                                openStatus = lbl_83219B8C.vtbl->CreateFile(
                                    &he->cacheHandle, 0x80100080, &cacheOa, ioStatus, 0, fileAttributes, 3, 3,
                                    createOptions);
                                if (hookActive != 0 && hookCookie != 0) {
                                    lbl_8329EB20.postOpen(he->virtualHandle, openStatus, hookCookie);
                                }
                                RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
                                if (openStatus >= 0) {
                                    UpdateScore_82A24AA0(he->entry);
                                    fn_82A212D8(lbl_83219B8C.sub.cache, he->entry);
                                    *fileHandleOut = he->virtualHandle;
                                    fn_82A1FF98(lbl_83219B8C.sub.handleTable, he);
                                    lbl_83219B8C.sub.hitCount++;
                                    RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
                                    return 0;
                                }
                                if (he->cacheHandle != 0xffffffff) {
                                    RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
                                    lbl_83219B8C.vtbl->Close(he->cacheHandle);
                                    RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
                                }
                                lbl_83219B8C.vtbl->Close(he->virtualHandle);
                                fn_82A1FDC8(lbl_83219B8C.sub.handleTable, he->virtualHandle);
                            } else {
                                lbl_83219B8C.vtbl->Close(vh);
                            }
                        }
                        goto release_entry;
                    }
                    fn_82A20618(2);
                }
                if (lbl_83219B8C.sub.enabledFlag != 0) {
                    RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
                    fn_82A20700(lbl_83219B8C.sub.timer);
                    status = lbl_83219B8C.vtbl->CreateFile(&realHandle, desiredAccess, objAttr, ioStatusBlock,
                                                           allocSize, fileAttributes, shareAccess,
                                                           createDisposition, createOptions);
                    if (status < 0) {
                        fn_82A214B0(lbl_83219B8C.sub.cache, entry);
                        return status;
                    }
                    if (entry == 0) {
                        RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
                        entry = fn_82A23C40(lbl_83219B8C.sub.cache, drive, objAttr->objectName);
                        if (entry == 0 && lbl_83219B8C.sub.noInsert == 0) {
                            entry = fn_82A234F0(lbl_83219B8C.sub.cache, drive, objAttr->objectName->buffer,
                                                objAttr->objectName->length);
                        }
                        RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
                        if (entry == 0) {
                            lbl_83219B8C.vtbl->Close(realHandle);
                            goto fallback;
                        }
                    }
                    if (entry->fileSize == 0) {
                        FileNetInfo_82A24AA0 info;
                        if (lbl_83219B8C.vtbl->QueryInfo(realHandle, ioStatus, &info, 0x38, 0x22) >= 0) {
                            entry->fileSize = info.endOfFileLow;
                        }
                    }
                    RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
                    UpdateScore_82A24AA0(entry);
                    fn_82A212D8(lbl_83219B8C.sub.cache, entry);
                    {
                        unsigned int mode;
                        unsigned int vh;
                        if (lbl_83219B8C.sub.modeStart != 0 &&
                            fn_82A1F2F8() - lbl_83219B8C.sub.modeStart >= 60000) {
                            lbl_83219B8C.sub.modeStart = 0;
                            lbl_83219B8C.sub.mode = 8;
                            mode = 0;
                        } else {
                            mode = lbl_83219B8C.sub.mode;
                        }
                        entry->priority = (unsigned char)((mode & 4) != 0 ? 10 : 20);
                        vh = fn_82A1E6A0(0, 1, 0, 0);
                        if (vh != 0xffffffff) {
                            HandleEntry_82A24AA0 *he = fn_82A1FC48(lbl_83219B8C.sub.handleTable, vh);
                            if (he == 0) {
                                lbl_83219B8C.vtbl->Close(vh);
                                *fileHandleOut = realHandle;
                            } else {
                                he->virtualHandle = vh;
                                he->entry = entry;
                                he->cacheHandle = 0xffffffff;
                                he->realHandle = realHandle;
                                *fileHandleOut = he->virtualHandle;
                                fn_82A1FF98(lbl_83219B8C.sub.handleTable, he);
                            }
                        } else {
                            *fileHandleOut = realHandle;
                        }
                        fn_82A20618(2);
                        lbl_83219B8C.sub.missCount++;
                        RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
                        return 0;
                    }
                }
            release_entry:
                if (entry != 0) {
                    fn_82A214B0(lbl_83219B8C.sub.cache, entry);
                }
            }
        }
        lbl_83219B8C.sub.missCount++;
        RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
    }

fallback:
    fn_82A20700(lbl_83219B8C.sub.timer);
    status = lbl_83219B8C.vtbl->CreateFile(fileHandleOut, desiredAccess, objAttr, ioStatusBlock, allocSize,
                                           fileAttributes, shareAccess, createDisposition, createOptions);
    if (status >= 0 && trackMiss != 0) {
        RtlEnterCriticalSection(lbl_83219B8C.sub.cs);
        fn_82A222E8(lbl_83219B8C.sub.mode, objAttr->objectName->buffer, objAttr->objectName->length);
        RtlLeaveCriticalSection(lbl_83219B8C.sub.cs);
    }
    return status;
}
