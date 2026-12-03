typedef struct Stream_82E6E2E0 Stream_82E6E2E0;

typedef struct {
    void *pad0[4];
    int (*GetSize)(Stream_82E6E2E0 *self, unsigned __int64 *size); /* 0x10 */
    void *pad1[15];
    int (*Seek)(Stream_82E6E2E0 *self, unsigned __int64 pos); /* 0x50 */
    void *pad2;
    int (*Read)(Stream_82E6E2E0 *self, void *buf, unsigned int cb, unsigned int *pcbRead); /* 0x58 */
    void *pad3;
    int (*ReadAt)(Stream_82E6E2E0 *self, unsigned __int64 pos, void *buf, unsigned int cb,
                  unsigned int *pcbRead); /* 0x60 */
} StreamVt_82E6E2E0;

struct Stream_82E6E2E0 {
    StreamVt_82E6E2E0 *vt; /* 0x00 */
    int pad04[3];          /* 0x04 */
    unsigned __int64 base; /* 0x10 */
    unsigned __int64 pos;  /* 0x18 */
    int pad20[6];          /* 0x20 */
    void *source;          /* 0x38 */
};

int fn_82E6E2E0(Stream_82E6E2E0 *self, void *buf, unsigned int cb, unsigned int *pcbRead)
{
    unsigned __int64 size;
    int hr;

    if (pcbRead == 0)
        return 0x80004003;
    *pcbRead = 0;
    if (cb != 0) {
        if (buf == 0)
            return 0x80004003;
        size = 0;
        hr = self->vt->GetSize(self, &size);
        if (hr < 0)
            return hr;
        if (self->pos > size)
            return 0xC00D36BB;
        if ((unsigned __int64)cb + self->pos > size) {
            cb = (unsigned int)size - (unsigned int)self->pos;
            if (cb == 0) {
                hr = 0;
                goto done;
            }
        }
        if (self->vt->Read(self, buf, cb, pcbRead) >= 0) {
            hr = 0;
            goto done;
        }
        hr = self->vt->Seek(self, self->pos);
        if (hr < 0)
            return hr;
        if (self->source == 0)
            return 0xC00D36BB;
        if (self->vt->Read(self, buf, cb, pcbRead) >= 0) {
            hr = 0;
            goto done;
        }
        hr = self->vt->ReadAt(self, self->base + self->pos, buf, cb, pcbRead);
        if (hr < 0)
            return hr;
    done:
        self->pos += *pcbRead;
        return hr;
    }
    return 0;
}
