typedef struct Stream_82A46E30 {
    unsigned int owner;
    unsigned char *data;
    unsigned int remaining;
    unsigned int chunk;
    unsigned int flag;
} Stream_82A46E30;

typedef struct Block_82A46E30 {
    unsigned char *data;
    unsigned int size;
    unsigned int one;
    unsigned int last;
    unsigned int x10;
    unsigned int x14;
    unsigned __int64 x18;
    unsigned int x20;
    unsigned int x24;
} Block_82A46E30;

extern void fn_82A46670(unsigned int owner);

int fn_82A46E30(Stream_82A46E30 *s, Block_82A46E30 *out)
{
    Stream_82A46E30 *self = s;
    out->data = self->data;
    if (self->data != 0) {
        if (self->remaining > self->chunk) {
            out->size = self->chunk;
            self->data += self->chunk;
            self->remaining -= self->chunk;
            out->last = 0;
        } else {
            out->size = self->remaining;
            out->last = self->flag;
            fn_82A46670(self->owner);
        }
    } else {
        out->size = 0;
        out->last = 1;
    }
    out->one = 1;
    out->x10 = 0;
    out->x18 = 0;
    out->x20 = 0;
    out->x24 = 0;
    return 0;
}
