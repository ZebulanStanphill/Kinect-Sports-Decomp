// Starts loading a bundle: reads its header through the open file (or from a memory block),
// records the files it lists and queues one load request per dependency.
#include <vector>

struct Element_82376640 {
    void *ptr; /* 0x00 */
    void *rep; /* 0x04 */
};

// The out-of-line std::vector<Element_82376640>::push_back(const Element_82376640 &) of the game.
template <> void std::vector<Element_82376640>::push_back(const Element_82376640 &);

struct Ref_825BD488 {
    void *ptr; /* 0x00 */
    void *rep; /* 0x04 */
};

struct Name_825BD488 {
    char text[0x20];
};

struct FileEntry_825BD488 {
    unsigned int name; /* 0x00 */
    unsigned int size; /* 0x04 */
};

struct FileNode_825BD488 {
    char name[0x18];
    unsigned int size; /* 0x18 */
    int pad1c;
};

struct FileKey_825BD488 {
    unsigned int hash;       /* 0x00 */
    FileNode_825BD488 *node; /* 0x04 */
};

struct Header_825BD488 {
    float version; /* 0x00 */
    int unk04;
    unsigned __int64 base;        /* 0x08 */
    FileEntry_825BD488 *files;    /* 0x10 */
    unsigned int fileCount;       /* 0x14 */
    unsigned int *dependencies;   /* 0x18 */
    unsigned int dependencyCount; /* 0x1c */
};

struct Request_825BD488 {
    char pad000[0x134];
    Ref_825BD488 owner; /* 0x134 */
    char pad13c[0x148 - 0x13c];
};

struct Bundle_825BD488 {
    int unk000;
    Ref_825BD488 owner; /* 0x004 */
    char pad00c[0x40 - 0xc];
    int closeRequest; /* 0x040 */
    int pad044;
    int readRequest; /* 0x048 */
    int pad04c;
    int openRequest; /* 0x050 */
    char pad054[0x5c - 0x54];
    char files[0x88 - 0x5c];     /* 0x05c */
    void *data;                  /* 0x088 */
    Header_825BD488 *header;     /* 0x08c */
    char unpacked[0x1d8 - 0x90]; /* 0x090 */
    void *doneEvent;             /* 0x1d8 */
    char pad1dc[0x1e8 - 0x1dc];
    unsigned int pending; /* 0x1e8 */
    unsigned int total;   /* 0x1ec */
    unsigned int result;  /* 0x1f0 */
    char pad1f4[0x210 - 0x1f4];
    void *memory;             /* 0x210 */
    unsigned char fromMemory; /* 0x214 */
    char pad215[3];
    int notify;                             /* 0x218 */
    std::vector<Element_82376640> children; /* 0x21c */
};

extern "C" {
int SetEvent(void *handle);
void *XMemSet(void *dst, int value, unsigned int size);
int fn_827D50B8(int request);
void *fn_827D5070(int request);
int fn_82816E40(void *block);
void *fn_8259A070(void **memory, void *a, void *b, void *c, void **source, int flags, void *unpacked);
int fn_8251FA58(void *block);
int fn_82816E90(void *data);
void fn_82816F98(void *data, int size, Header_825BD488 **out);
float fn_8265BC60(const char *name);
int fn_825200F0(Name_825BD488 *out, void *source);
void fn_827D9720(Name_825BD488 *name, unsigned __int64 *base);
void fn_827D9630(FileNode_825BD488 *node, Name_825BD488 *name);
unsigned int fn_827D96A0(FileNode_825BD488 *node);
void *fn_8259C040(void *ret, void *set, const FileKey_825BD488 *key);
void *fn_8265C9E0(unsigned int size);
Request_825BD488 *fn_82522D98(unsigned int size);
void fn_82517978(Ref_825BD488 *self, void *ptr, void *rep, bool doThrow);
Ref_825BD488 *fn_823F2E20(Ref_825BD488 *self, Ref_825BD488 *src);
void fn_822315A0(void *rep);
void *fn_8256BF18(void);
int fn_8256BF70(void *loader, Name_825BD488 *name, int priority, void (*done)(void),
                Request_825BD488 *request, Element_82376640 *out, Ref_825BD488 *owner, int notify);
void fn_825BE1A0(void);
int fn_825BD990(Bundle_825BD488 *self);
void fn_825BDA18(Bundle_825BD488 *self);
int fn_825BD488(Bundle_825BD488 *self, int priority);
}

int fn_825BD488(Bundle_825BD488 *self, int priority)
{
    int error;
    unsigned int i;
    void *memory;
    void *data;
    Ref_825BD488 owner2;
    Ref_825BD488 owner;
    Element_82376640 child;
    Name_825BD488 name;
    Name_825BD488 dependency;
    float version;

    if (self->pending != 0) {
        if (self->pending == self->total) {
            if (self->result != 0) {
                return self->result;
            }
            SetEvent(self->doneEvent);
            if (self->notify != 0) {
                if (fn_825BD990(self) == 0) {
                    return 0xd;
                }
                fn_825BDA18(self);
            }
            return 0;
        }
        return 0x3e5;
    }
    error = 0;
    if (self->fromMemory == 0) {
        error = fn_827D50B8(self->openRequest);
        if (error == 0x3e5) {
            return error;
        }
        if (error == 0x3e4) {
            goto failed;
        }
        if (error != 0) {
            if (fn_827D50B8(self->readRequest) == 0) {
                goto failed;
            }
            error = fn_827D50B8(self->readRequest);
            if (error == 0) {
                goto failed;
            }
            goto close;
        }
    }
    if (self->fromMemory == 0) {
        error = fn_827D50B8(self->readRequest);
        if (error != 0) {
            goto close;
        }
    }
    if (self->fromMemory != 0) {
        memory = self->memory;
        if (fn_82816E40(memory) != 0) {
            data = fn_8259A070(&self->memory, &child, &owner, &owner2, &self->memory, 0, self->unpacked);
        } else {
            data = 0;
        }
        self->data = data;
        fn_8251FA58(memory);
        self->memory = 0;
    } else {
        self->data = fn_827D5070(self->readRequest);
    }
    fn_82816F98(self->data, fn_82816E90(self->data), &self->header);
    version = fn_8265BC60("bundle");
    if (!((self->header->version >= version - 0.001f && self->header->version <= version + 0.001f) ||
          (self->header->version >= 281.409f && self->header->version <= 281.411f))) {
        error = 0xb;
    signal:
        SetEvent(self->doneEvent);
        if (error != 0) {
            return error;
        }
        if (fn_825BD990(self) == 0) {
            return 0xd;
        }
        fn_825BDA18(self);
        return error;
    }
    {
        for (i = 0; i < self->header->fileCount; i++) {
            FileNode_825BD488 *node;
            FileKey_825BD488 *key = (FileKey_825BD488 *)&child;

            fn_825200F0(&name, &self->header->files[i]);
            fn_827D9720(&name, &self->header->base);
            node = (FileNode_825BD488 *)fn_8265C9E0(sizeof(FileNode_825BD488));
            if (node != 0) {
                FileEntry_825BD488 *entry = &self->header->files[i];

                fn_827D9630(node, &name);
                node->size = entry->size;
            } else {
                node = 0;
            }
            key->hash = fn_827D96A0(node);
            key->node = node;
            fn_8259C040(&owner, self->files, key);
        }
        goto load;
    }
close:
    if (fn_827D50B8(self->closeRequest) != 0) {
        error = fn_827D50B8(self->closeRequest);
    }
failed:
    if (error == 0x3e5) {
        return error;
    }
    if (error == 0x3e4) {
        return error;
    }
    if (error != 0) {
        goto signal;
    }
load:
    for (i = 0; i < self->header->dependencyCount; i++) {
        Request_825BD488 *request;
        int notify;
        int started;

        request = fn_82522D98(sizeof(Request_825BD488));
        XMemSet(request, 0, sizeof(Request_825BD488));
        owner.ptr = 0;
        owner.rep = 0;
        fn_82517978(&owner, self->owner.ptr, self->owner.rep, true);
        fn_823F2E20(&request->owner, &owner);
        if (owner.rep != 0) {
            fn_822315A0(owner.rep);
        }
        child.ptr = 0;
        child.rep = 0;
        fn_825200F0(&dependency, &self->header->dependencies[i]);
        owner2.ptr = 0;
        owner2.rep = 0;
        fn_82517978(&owner2, self->owner.ptr, self->owner.rep, true);
        notify = self->notify;
        started =
            fn_8256BF70(fn_8256BF18(), &dependency, priority, fn_825BE1A0, request, &child, &owner2, notify);
        if (child.ptr != 0) {
            self->children.push_back(child);
        }
        if (started == 1) {
            self->pending++;
        }
        if (child.rep != 0) {
            fn_822315A0(child.rep);
        }
    }
    if (self->pending != 0) {
        return 0x3e5;
    }
    if (fn_825BD990(self) == 0) {
        return 0xd;
    }
    SetEvent(self->doneEvent);
    fn_825BDA18(self);
    return 0;
}
