typedef struct IndexBuffer_82E08C10 {
    char pad0[8];
    int mode : 8;
    unsigned short *indices16;
    int use16;
    char pad14[4];
    unsigned int *indices32;
    int count;
} IndexBuffer_82E08C10;

int fn_82E08C10(IndexBuffer_82E08C10 *self, int index, unsigned int *a, unsigned int *b, unsigned int *c)
{
    if (self->use16) {
        switch (self->mode) {
        case 1:
            *a = self->indices16[index * 3];
            *b = self->indices16[index * 3 + 1];
            *c = self->indices16[index * 3 + 2];
            return 1;
        case 2:
            *a = self->indices16[index];
            *b = self->indices16[index + 1];
            *c = self->indices16[index + 2];
            return 1;
        }
    } else if (self->count != 0) {
        switch (self->mode) {
        case 1:
            *a = self->indices32[index * 3];
            *b = self->indices32[index * 3 + 1];
            *c = self->indices32[index * 3 + 2];
            return 1;
        case 2:
            *a = self->indices32[index];
            *b = self->indices32[index + 1];
            *c = self->indices32[index + 2];
            return 1;
        }
    }
    *a = 0xffffffff;
    *b = 0xffffffff;
    *c = 0xffffffff;
    return 0;
}
