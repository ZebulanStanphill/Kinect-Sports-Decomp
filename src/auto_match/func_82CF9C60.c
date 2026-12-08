typedef struct Buffer_82CF9C60 {
    char *begin;
    char *cur;
    char *end;
    char *limit;
    unsigned char owned;
} Buffer_82CF9C60;

extern void fn_82CF9B00(Buffer_82CF9C60 *self);

void fn_82CF9C60(Buffer_82CF9C60 *self, char *buffer, int size)
{
    if (self->owned && self->end - self->begin != 0) {
        fn_82CF9B00(self);
    }
    {
        unsigned char *o = &self->owned;
        *o = 0;
    }
    self->begin = buffer;
    self->cur = buffer;
    self->end = buffer + size;
    self->limit = buffer + size - 0x20;
}
