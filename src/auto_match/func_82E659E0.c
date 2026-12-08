typedef struct Buffer_82E659E0 Buffer_82E659E0;

typedef struct BufferVt_82E659E0 {
    void *QueryInterface;
    unsigned int (*AddRef)(Buffer_82E659E0 *self);
    void *Release;
    int (*Lock)(Buffer_82E659E0 *self, unsigned char **data, unsigned int *maxLength,
                unsigned int *currentLength);
    int (*Unlock)(Buffer_82E659E0 *self);
} BufferVt_82E659E0;

struct Buffer_82E659E0 {
    BufferVt_82E659E0 *vt;
};

typedef struct View_82E659E0 {
    void *vtable;              /* 0x0 */
    int refs;                  /* 0x4 */
    Buffer_82E659E0 *buffer;   /* 0x8 */
    unsigned char *data;       /* 0xc */
    unsigned int length;       /* 0x10 */
    unsigned int field14;      /* 0x14 */
} View_82E659E0;

extern char lbl_82155118[];

View_82E659E0 *fn_82E659E0(View_82E659E0 *self, Buffer_82E659E0 *buffer, unsigned int offset, int *result)
{
    int hr;

    self->buffer = 0;
    self->data = 0;
    self->length = 0;
    self->field14 = 0;
    self->vtable = lbl_82155118;
    self->refs = 1;
    hr = buffer->vt->Lock(buffer, &self->data, &self->length, 0);
    if (hr >= 0) {
        if (offset > self->length) {
            hr = 0x80070057;
            buffer->vt->Unlock(buffer);
        } else {
            self->buffer = buffer;
            self->length -= offset;
            self->data += offset;
            buffer->vt->AddRef(buffer);
        }
    }
    *result = hr;
    return self;
}
