typedef struct Guid_82E3D9C0 {
    unsigned int data[4];
} Guid_82E3D9C0;

typedef struct Key_82E3D9C0 {
    Guid_82E3D9C0 id;
    unsigned short index;
} Key_82E3D9C0;

typedef struct Chunk_82E3D9C0 Chunk_82E3D9C0;
typedef struct Entry_82E3D9C0 Entry_82E3D9C0;
typedef struct Reader_82E3D9C0 Reader_82E3D9C0;

typedef struct ChunkVtbl_82E3D9C0 {
    void *unk00[2];
    unsigned int (*Release)(Chunk_82E3D9C0 *self);
    void *unk0C[6];
    int (*GetSize)(Chunk_82E3D9C0 *self, unsigned int *size);
} ChunkVtbl_82E3D9C0;

struct Chunk_82E3D9C0 {
    const ChunkVtbl_82E3D9C0 *vtbl;
};

typedef struct EntryVtbl_82E3D9C0 {
    void *unk00[6];
    int (*SetOffset)(Entry_82E3D9C0 *self, unsigned __int64 offset);
} EntryVtbl_82E3D9C0;

struct Entry_82E3D9C0 {
    const EntryVtbl_82E3D9C0 *vtbl;
};

typedef struct ReaderVtbl_82E3D9C0 {
    void *unk00[3];
    int (*SetFormat)(Reader_82E3D9C0 *self, Guid_82E3D9C0 *format);
    void *unk10[8];
    int (*GetItemCount)(Reader_82E3D9C0 *self, unsigned short *count);
    int (*GetItem)(Reader_82E3D9C0 *self, unsigned short index, unsigned short *value, void *info);
    void *unk38;
    int (*GetChunkCount)(Reader_82E3D9C0 *self, unsigned int *count);
    int (*GetChunk)(Reader_82E3D9C0 *self, unsigned int index, Chunk_82E3D9C0 **chunk);
    void *unk44[3];
    int (*GetChunkOffset)(Reader_82E3D9C0 *self, Chunk_82E3D9C0 *chunk, unsigned __int64 *offset);
} ReaderVtbl_82E3D9C0;

struct Reader_82E3D9C0 {
    const ReaderVtbl_82E3D9C0 *vtbl;
};

typedef struct Owner_82E3D9C0 {
    char unk000[0x1ac];
    char entries[4];                /* 0x1AC */
} Owner_82E3D9C0;

extern Guid_82E3D9C0 lbl_8202E618;
extern Guid_82E3D9C0 *fn_82E3ADF0(Guid_82E3D9C0 *out, Owner_82E3D9C0 *self, Guid_82E3D9C0 *format);
extern int fn_82E3BF28(void *entries, Key_82E3D9C0 *key, Entry_82E3D9C0 **entry, void *info);

int fn_82E3D9C0(Owner_82E3D9C0 *self, Reader_82E3D9C0 *reader)
{
    int hr;
    unsigned short count;
    unsigned short i;
    unsigned int chunkCount;
    unsigned int size;
    unsigned __int64 offset;
    Chunk_82E3D9C0 *last;
    Guid_82E3D9C0 format;

    if (reader == 0) {
        return 0x80004003;
    }
    last = 0;
    count = 0;
    hr = reader->vtbl->GetItemCount(reader, &count);
    if (hr < 0 || count <= 1) {
        goto done;
    }
    chunkCount = 0;
    hr = reader->vtbl->GetChunkCount(reader, &chunkCount);
    if (hr < 0 || chunkCount == 0) {
        goto done;
    }
    hr = reader->vtbl->GetChunk(reader, chunkCount - 1, &last);
    if (hr < 0) {
        goto done;
    }
    offset = 0;
    hr = reader->vtbl->GetChunkOffset(reader, last, &offset);
    if (hr < 0) {
        goto done;
    }
    size = 0;
    hr = last->vtbl->GetSize(last, &size);
    if (hr < 0) {
        goto done;
    }
    offset += size;
    format = lbl_8202E618;
    hr = reader->vtbl->SetFormat(reader, &format);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        unsigned short value;
        char info[4];
        char entryInfo[16];
        Guid_82E3D9C0 id;
        Key_82E3D9C0 key;
        Entry_82E3D9C0 *entry;

        value = 0;
        hr = reader->vtbl->GetItem(reader, i, &value, info);
        if (hr < 0) {
            break;
        }
        key.id = *fn_82E3ADF0(&id, self, &format);
        key.index = value;
        entry = 0;
        if (fn_82E3BF28(self->entries, &key, &entry, entryInfo) != 0) {
            hr = entry->vtbl->SetOffset(entry, offset);
            if (hr < 0) {
                break;
            }
        }
    }
done:
    if (last != 0) {
        last->vtbl->Release(last);
    }
    return hr;
}
