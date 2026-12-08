typedef struct File_82769CD8 {
    char pad0[8];
    unsigned char **data;
    char padc[4];
    unsigned int tableOffset;
} File_82769CD8;

extern void fn_82767648(void *reader, unsigned int offset);

static __forceinline unsigned int ReadU32(File_82769CD8 *f, unsigned int offset)
{
    unsigned char *p = *f->data + offset;
    unsigned int v = p[3];
    v = (v << 8) | p[2];
    v = (v << 8) | p[1];
    v = (v << 8) | p[0];
    return v;
}

void fn_82769CD8(File_82769CD8 *self, int index, void *reader)
{
    fn_82767648(reader, ReadU32(self, self->tableOffset + index * 8 + 4));
}
