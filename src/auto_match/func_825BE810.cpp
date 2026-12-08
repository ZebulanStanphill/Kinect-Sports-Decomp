#include <vector>

struct Ref_825BE810 {
    void *object;    /* 0x00 */
    void *reference; /* 0x04 */
};

struct Element_82376640 {
    void *object;    /* 0x00 */
    void *reference; /* 0x04 */
};

extern template void std::vector<Element_82376640>::push_back(const Element_82376640 &);

struct Path_825BE810 {
    int a;     /* 0x00 */
    __int64 b; /* 0x08 */
    int c;     /* 0x10 */
    int d;     /* 0x14 */
};

struct Entry_825BE810 {
    unsigned int name; /* 0x00 */
    unsigned int offset;
    unsigned int size;
};

struct Located_825BE810 {
    Path_825BE810 path;    /* 0x00 */
    Entry_825BE810 *entry; /* 0x18 */
};

struct Value_825BE810 {
    unsigned int key;       /* 0x00 */
    Located_825BE810 value; /* 0x08 */
};

struct Insert_825BE810 {
    Insert_825BE810();
    void *where;
    unsigned char inserted;
};

struct Header_825BE810 {
    float version;          /* 0x00 */
    int entrySize;          /* 0x04 */
    unsigned int count;     /* 0x08 */
    int pad0c;              /* 0x0c */
    int root;               /* 0x10 */
    int pad14;              /* 0x14 */
    unsigned int nameCount; /* 0x18 */
};

struct Stream_825BE810 {
    char pad000[0x134];
    Ref_825BE810 owner; /* 0x134 */
    char pad13c[0x0c];
};

struct Bundle_825BE810 {
    int pad00;          /* 0x000 */
    Ref_825BE810 owner; /* 0x004 */
    int pad0c;          /* 0x00c */
    int priority;       /* 0x010 */
    char pad14[0x20];
    void *manager;         /* 0x034 */
    int pad38;             /* 0x038 */
    unsigned int fallback; /* 0x03c */
    int pad40;             /* 0x040 */
    Ref_825BE810 request;  /* 0x044 */
    char pad4c[0x08];
    int file;                /* 0x054 */
    int pad58;               /* 0x058 */
    Header_825BE810 *header; /* 0x05c */
    unsigned int *names;     /* 0x060 */
    Entry_825BE810 *entries; /* 0x064 */
    int overlapped;          /* 0x068 */
    char pad6c[0x144];
    int started; /* 0x1b0 */
    void *event; /* 0x1b4 */
    char pad1b8[0x08];
    int group;                             /* 0x1c0 */
    char map[0x4c];                        /* 0x1c4 */
    std::vector<Element_82376640> streams; /* 0x210 */
    int loaded;                            /* 0x220 */
};

extern "C" {
int fn_827D50B8(unsigned int handle);
void fn_8256BE68(Ref_825BE810 *p, unsigned int v);
void fn_823F2E20(Ref_825BE810 *dst, const Ref_825BE810 *src);
void fn_822315A0(void *reference);
void fn_827DBA00(void *manager, int file, int key, int a, int size, int c, unsigned int **buffer, int e,
                 int priority, int g, int *overlapped, Ref_825BE810 *request);
float fn_8265BC60(const char *name);
Path_825BE810 *fn_825200F0(Path_825BE810 *out, unsigned int *name);
void fn_827D9720(Path_825BE810 *path, int *root);
void fn_827D9630(Path_825BE810 *path, const Path_825BE810 *other);
unsigned int fn_827D96A0(Path_825BE810 *path);
Insert_825BE810 fn_825BF4E0(char *map, const Value_825BE810 *value);
Stream_825BE810 *fn_82522D98(unsigned int size);
void *XMemSet(void *dst, int value, unsigned int size);
void fn_82517978(Ref_825BE810 *dst, void *object, void *reference, int throwFlag);
void *fn_8256BF18(void);
int fn_8256C100(void *manager, Path_825BE810 *path, int context, void (*callback)(void),
                Stream_825BE810 *stream, Element_82376640 *out, Ref_825BE810 *owner, int group);
void fn_825BF360(void);
int SetEvent(void *event);
}

static __forceinline void Lock(Ref_825BE810 *out, const Ref_825BE810 &weak)
{
    out->object = 0;
    out->reference = 0;
    fn_82517978(out, weak.object, weak.reference, 1);
}

static __forceinline void InitLocated(Located_825BE810 *located, const Path_825BE810 *path,
                                      Entry_825BE810 *entry)
{
    fn_827D9630(&located->path, path);
    located->entry = entry;
}

static __forceinline void CopyLocated(Located_825BE810 *located, const Located_825BE810 *other)
{
    fn_827D9630(&located->path, &other->path);
    located->entry = other->entry;
}

static __forceinline void Release(void *reference)
{
    if (reference != 0) {
        fn_822315A0(reference);
    }
}

extern "C" int fn_825BE810(Bundle_825BE810 *self, int context)
{
    int status;
    unsigned int i;
    Path_825BE810 name;

    status = fn_827D50B8((unsigned int)self->request.object);
    if (status != 0x3e5 && status != 0x3e4) {
        if (self->started == 0 && status == 0) {
            Ref_825BE810 empty;
            Header_825BE810 *header;

            empty.object = 0;
            empty.reference = 0;
            fn_8256BE68(&empty, 0);
            fn_823F2E20(&self->request, &empty);
            Release(empty.reference);
            header = self->header;
            fn_827DBA00(self->manager, self->file, 0, 0x20,
                        header->count * header->entrySize + header->nameCount * 4, 0, &self->names, 0,
                        self->priority, 0, &self->overlapped, &self->request);
            self->started = 1;
            return 0x3e5;
        }
        if (status != 0) {
            status = fn_827D50B8((unsigned int)self->request.object);
            if (status != 0) {
                status = fn_827D50B8(self->fallback);
            }
        } else {
            float version = fn_8265BC60("streambundle");
            float found = self->header->version;

            if (!((found >= version - 0.001f && found <= version + 0.001f) ||
                  (found >= 281.40903f && found <= 281.41104f))) {
                status = 0xb;
            }
        }
    }
    if (status == 0x3e5 || status == 0x3e4) {
        return status;
    }
    if (status == 0) {
        self->entries = (Entry_825BE810 *)&self->names[self->header->nameCount];
        for (i = 0; i < self->header->count; i++) {
            Path_825BE810 path;
            Located_825BE810 located;
            Value_825BE810 value;

            fn_825200F0(&path, &self->entries[i].name);
            fn_827D9720(&path, &self->header->root);
            InitLocated(&located, &path, &self->entries[i]);
            value.key = fn_827D96A0(&path);
            CopyLocated(&value.value, &located);
            fn_825BF4E0(self->map, &value);
        }
        for (i = 0; i < self->header->nameCount; i++) {
            Stream_825BE810 *stream;
            Element_82376640 loaded;
            Ref_825BE810 owner;
            int group;
            int created;

            stream = fn_82522D98(0x148);
            XMemSet(stream, 0, 0x148);
            {
                Ref_825BE810 parent;

                Lock(&parent, self->owner);
                fn_823F2E20(&stream->owner, &parent);
                Release(parent.reference);
            }
            loaded.object = 0;
            loaded.reference = 0;
            fn_825200F0(&name, &self->names[i]);
            Lock(&owner, self->owner);
            group = self->group;
            created = fn_8256C100(fn_8256BF18(), &name, context, fn_825BF360, stream, &loaded, &owner, group);
            if (loaded.object != 0) {
                self->streams.push_back(loaded);
            }
            if (created == 1) {
                self->loaded++;
            }
            Release(loaded.reference);
        }
    }
    SetEvent(self->event);
    return status;
}
