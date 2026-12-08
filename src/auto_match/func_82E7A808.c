typedef struct MediaBuffer_82E7A808 MediaBuffer_82E7A808;
typedef struct MediaBufferVtbl_82E7A808 {
    void *slots[5];
    int (*GetBufferAndLength)(MediaBuffer_82E7A808 *self, unsigned char **buffer, unsigned int *length);
} MediaBufferVtbl_82E7A808;
struct MediaBuffer_82E7A808 {
    MediaBufferVtbl_82E7A808 *vt;
};

typedef struct Parser_82E7A808 Parser_82E7A808;
typedef struct ParserVtbl_82E7A808 {
    void *slots[13];
    int (*Reset)(Parser_82E7A808 *self);
} ParserVtbl_82E7A808;
struct Parser_82E7A808 {
    ParserVtbl_82E7A808 *vt;
    char pad4[0x138];
    int f13c;
    char pad140[6];
    unsigned short f146;
    unsigned int f148;
    char pad14c[0x1c];
    unsigned int f168;
    char pad16c[0x74];
    unsigned int f1e0;
    char pad1e4[0x34];
    unsigned int queued;
    char pad21c[0x14];
    unsigned int f230;
    unsigned int f234;
    unsigned char f238;
};

extern int fn_82EE5CC8(void *queue, MediaBuffer_82E7A808 *buffer, unsigned int offset, unsigned int length);
extern int fn_82EE5E28(void *queue, unsigned int length);
extern int fn_82E77600(Parser_82E7A808 *self, unsigned int *used);
extern int fn_82E78FE0(Parser_82E7A808 *self, unsigned int *used);
extern int fn_82E790C8(Parser_82E7A808 *self, unsigned int *used);
extern int fn_82E79588(Parser_82E7A808 *self);

int fn_82E7A808(Parser_82E7A808 *self, MediaBuffer_82E7A808 *buffer, unsigned int offset,
                unsigned int length, unsigned int position, unsigned int *consumed)
{
    unsigned int header;
    unsigned int size;
    unsigned int used;
    unsigned int skip;
    unsigned int avail;
    int done;
    int hr;

    if (buffer == 0 || consumed == 0) {
        return 0x80070057;
    }
    *consumed = 0;
    header = self->f230;
    if (position == 0) {
        hr = self->vt->Reset(self);
        if (hr < 0) {
            return hr;
        }
    } else {
        if (self->f148 != 0 && self->f234 > self->f148) {
            return 0xc00d36b5;
        }
        if (self->queued > 0 && self->f234 != position) {
            return 0xc00d3a99;
        }
    }
    size = 0;
    hr = buffer->vt->GetBufferAndLength(buffer, 0, &size);
    if (hr < 0) {
        goto fail;
    }
    if (offset > size) {
        hr = 0x80070057;
        goto fail;
    }
    if (length != 0) {
        if (offset + length > size) {
            hr = 0x80070057;
            goto fail;
        }
    } else {
        length = size - offset;
    }
    hr = fn_82EE5CC8(&self->queued, buffer, offset, length);
    if (hr < 0) {
        goto fail;
    }
    self->f234 = length + position;
    if (header > position) {
        hr = 0x80070057;
        goto fail;
    }
    skip = position - header;
    used = 0;
    if ((self->f238 & 2) == 0) {
        hr = fn_82E77600(self, &used);
        if (hr != 0) {
            if (hr < 0) {
                goto fail;
            }
            *consumed += used;
            goto check;
        }
        *consumed += used;
    }
    if (skip > self->f148) {
        hr = 0x80070057;
        goto fail;
    }
    if (self->f13c != 0) {
        if (length + skip > self->f148) {
            length = self->f148 - *consumed - skip;
        } else {
            length -= *consumed;
        }
        hr = fn_82EE5E28(&self->queued, length);
        if (hr < 0) {
            goto fail;
        }
        *consumed += length;
        goto check;
    }
    hr = fn_82E78FE0(self, &used);
    if (hr < 0) {
        goto fail;
    }
    *consumed += used;
    if (hr != 0) {
        goto check;
    }
    while (self->f230 > 0) {
        if (*consumed + skip >= self->f148 - self->f168) {
            break;
        }
        hr = fn_82E790C8(self, &used);
        if (hr < 0) {
            goto fail;
        }
        done = 0 == hr;
        *consumed += used;
        if (self->f146 == self->f1e0) {
            hr = fn_82E79588(self);
            if (hr < 0) {
                goto fail;
            }
        }
        if (!done) {
            goto check;
        }
    }
    if (*consumed + skip >= self->f148 - self->f168) {
        avail = self->f148 - *consumed - skip;
        length = avail;
        if (avail > self->f230) {
            length = self->f230;
        }
        hr = fn_82EE5E28(&self->queued, length);
        if (hr < 0) {
            goto fail;
        }
        if (length < avail) {
            hr = 0x400d3a98;
        }
        *consumed += length;
    }
check:
    if (hr >= 0) {
        goto trim;
    }
    goto fail;
fail:
    self->vt->Reset(self);
    *consumed = 0;
trim:
    if (*consumed >= header) {
        *consumed -= header;
    } else {
        *consumed = 0;
    }
    return hr;
}
