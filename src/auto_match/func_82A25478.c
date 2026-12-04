typedef struct CacheEntry_82A25478 {
    char pad00[8];
    unsigned int size;
    char pad0c[0xd];
    unsigned char source;
    char pad1a[2];
    unsigned int flags;
} CacheEntry_82A25478;

typedef struct CacheFiles_82A25478 {
    CacheEntry_82A25478 *entry;
    unsigned int reserved;
    int source;
    int destination;
} CacheFiles_82A25478;

typedef struct CopyState_82A25478 {
    unsigned int requests;
    int status;
    unsigned int id;
} CopyState_82A25478;

typedef struct CopyRequest_82A25478 {
    char pad00[8];
    unsigned int state;
    CacheFiles_82A25478 *files;
    void (*complete)(struct CopyRequest_82A25478 *);
    char pad14[0x14];
    unsigned __int64 offset;
    char pad30[0xc];
    struct CopyRequest_82A25478 *continuation;
    CopyState_82A25478 *copy;
    unsigned int reserved;
} CopyRequest_82A25478;

typedef struct Name_82A25478 {
    unsigned short length;
    unsigned short capacity;
    const char *text;
} Name_82A25478;

typedef struct ObjectAttributes_82A25478 {
    int root;
    Name_82A25478 *name;
    unsigned int flags;
} ObjectAttributes_82A25478;

typedef struct FileInformation_82A25478 {
    char pad00[0x28];

    union {
        __int64 whole;

        struct {
            unsigned int high, low;
        } words;
    } size;

    char pad30[8];
} FileInformation_82A25478;

typedef struct CacheIo_82A25478 {
    unsigned int reserved;
    void (*close)(int);
    unsigned int reserved08;
    unsigned int (*open)(int *, unsigned int, ObjectAttributes_82A25478 *, unsigned int *, void *,
                         unsigned int, unsigned int, unsigned int, unsigned int);
} CacheIo_82A25478;

typedef struct CacheState_82A25478 {
    CacheIo_82A25478 *io;
    char pad04[0xc4];
    int copying;
} CacheState_82A25478;

extern CacheState_82A25478 lbl_83219B8C;
extern unsigned int lbl_8315D2EC;
extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern void fn_82A20688(CopyRequest_82A25478 *);
extern const char *fn_82A236C8(CacheEntry_82A25478 *, unsigned int *);
extern unsigned char fn_82A23980(void);
extern unsigned int fn_82A242E0(CacheEntry_82A25478 *, __int64 *, int *, unsigned int *);
extern void fn_82A25330(CopyRequest_82A25478 *);
extern unsigned int NtQueryInformationFile(int, unsigned int *, void *, unsigned int, unsigned int);

unsigned int fn_82A25478(CacheEntry_82A25478 *entry)
{
    CopyState_82A25478 *state;
    CacheFiles_82A25478 *files;
    CopyRequest_82A25478 *request = 0;
    CopyRequest_82A25478 *continuation = 0;
    unsigned int length;
    Name_82A25478 name;
    unsigned int ioStatus[2];
    ObjectAttributes_82A25478 attributes;
    FileInformation_82A25478 info;
    unsigned int status;

    lbl_83219B8C.copying = 1;
    state = fn_8265C940(sizeof(*state), lbl_8315D2EC);
    if (state == 0)
        goto failed;
    files = fn_8265C940(sizeof(*files), lbl_8315D2EC);
    if (files == 0)
        goto free_state;

    files->entry = entry;
    files->destination = -1;
    files->source = -1;
    name.text = fn_82A236C8(entry, &length);
    name.length = (unsigned short)length;
    name.capacity = (unsigned short)(length + 1);
    attributes.root = -3;
    attributes.flags = 0x40;
    attributes.name = &name;
    status = lbl_83219B8C.io->open(&files->source, 0x80100080, &attributes, ioStatus, 0, 0, 1, 1, 8);
    if ((status & 0xc0000000) == 0xc0000000) {
        files->source = -1;
        goto free_files;
    }
    if (!(entry->flags & 0x10) && entry->source != fn_82A23980())
        goto free_files;

    if (entry->size == 0) {
        status = NtQueryInformationFile(files->source, ioStatus, &info, sizeof(info), 0x22);
        if ((status & 0xc0000000) == 0xc0000000)
            goto free_files;
        entry->size = info.size.words.low;
    } else {
        info.size.words.low = entry->size;
        info.size.words.high = 0;
    }
    status = fn_82A242E0(entry, &info.size.whole, &files->destination, &state->id);
    if ((status & 0xc0000000) == 0xc0000000)
        goto free_files;
    request = fn_8265C940(sizeof(*request), lbl_8315D2EC);
    if (request == 0)
        goto free_files;
    request->copy = state;
    state->requests++;
    if (entry->size > 0x10000) {
        continuation = fn_8265C940(sizeof(*continuation), lbl_8315D2EC);
        if (continuation == 0)
            goto free_files;
        continuation->copy = state;
    }
    request->state = 0;
    request->offset = 0;
    request->files = files;
    request->continuation = continuation;
    request->complete = fn_82A25330;
    entry->flags |= 0x20;
    fn_82A20688(request);
    return 0;

free_files:
    if (files->destination != -1)
        lbl_83219B8C.io->close(files->destination);
    if (files->source != -1)
        lbl_83219B8C.io->close(files->source);
    fn_8265C990(files, lbl_8315D2EC);
    if (request != 0)
        fn_8265C990(request, lbl_8315D2EC);
    if (continuation != 0)
        fn_8265C990(continuation, lbl_8315D2EC);
free_state:
    fn_8265C990(state, lbl_8315D2EC);
failed:
    lbl_83219B8C.copying = 0;
    return 31;
}
