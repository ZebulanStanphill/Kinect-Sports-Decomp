typedef struct Shader_82A9FFE0 Shader_82A9FFE0;

typedef struct Header_82A9FFE0 {
    char pad0[0xc];
    unsigned int count;
    unsigned int entriesOffset;
} Header_82A9FFE0;

typedef struct Entry_82A9FFE0 {
    char pad0[0xc];
    unsigned int dataOffset;
    char pad10[4];
} Entry_82A9FFE0;

typedef struct Data_82A9FFE0 {
    unsigned short f0;
    unsigned short kind;
} Data_82A9FFE0;

typedef struct ShaderVtbl_82A9FFE0 {
    void *slot0[3];
    Header_82A9FFE0 *(*GetHeader)(Shader_82A9FFE0 *self);
} ShaderVtbl_82A9FFE0;

struct Shader_82A9FFE0 {
    ShaderVtbl_82A9FFE0 *vt;
};

typedef struct Desc_82A9FFE0 {
    unsigned int words[12];
} Desc_82A9FFE0;

extern void fn_82A9FF70(void *self, Desc_82A9FFE0 *desc, Header_82A9FFE0 *header, Entry_82A9FFE0 *entry,
                        Data_82A9FFE0 *data);
extern void fn_82A9FD38(void *self, Desc_82A9FFE0 *desc, Header_82A9FFE0 *header, Entry_82A9FFE0 *entry,
                        Data_82A9FFE0 *data);

void fn_82A9FFE0(void *self, Shader_82A9FFE0 *shader)
{
    Header_82A9FFE0 *header;
    Entry_82A9FFE0 *entry;
    unsigned int count;
    unsigned int i;
    Desc_82A9FFE0 desc;

    if (shader == 0) {
        return;
    }
    header = shader->vt->GetHeader(shader);
    if (header == 0) {
        return;
    }
    count = header->count;
    if (count == 0) {
        return;
    }
    entry = (Entry_82A9FFE0 *)((char *)header + header->entriesOffset);
    for (i = 0; i < count; i++) {
        Data_82A9FFE0 *data = (Data_82A9FFE0 *)((char *)header + entry->dataOffset);
        if (data->kind == 3) {
            fn_82A9FF70(self, &desc, header, entry, data);
            fn_82A9FD38(self, &desc, header, entry, data);
        }
        entry++;
    }
}
