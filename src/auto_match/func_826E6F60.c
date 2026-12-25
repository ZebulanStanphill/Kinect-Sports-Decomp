typedef struct BufferedFile_826E6F60 {
    char pad0[0x40];
    int filePos; /* 0x40 */
    char pad1[0x8];
    int curPos;      /* 0x4c */
    int bufPos;      /* 0x50 */
    int bufSize;     /* 0x54 */
    char buf[0x800]; /* 0x58 */
} BufferedFile_826E6F60;

extern int fn_826E6D78(BufferedFile_826E6F60 *self, void *dst, int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_826E6F60(BufferedFile_826E6F60 *self, char *dst, int size)
{
    int total = 0;

    if (self->curPos < self->filePos) {
        int avail = self->filePos - self->curPos;
        int copy = size;
        int moved;
        if (avail <= size) {
            copy = avail;
        }
        moved = copy;
        if (avail > self->bufPos) {
            int offset = (self->bufSize - avail) + self->bufPos;
            int chunk = self->bufSize - offset;
            if (chunk > copy) {
                chunk = copy;
            }
            memcpy(dst, self->buf + offset, chunk);
            copy -= chunk;
            avail -= chunk;
            dst += chunk;
        }
        if (copy > 0) {
            memcpy(dst, self->buf + (self->bufPos - avail), copy);
            dst += copy;
        }
        size -= moved;
        total = moved;
        self->curPos += moved;
    }

    if (size > 0) {
        int bytesRead = fn_826E6D78(self, dst, size);
        if (bytesRead >= 0x800) {
            self->bufPos = 0x800;
            self->bufSize = 0x800;
            memcpy(self->buf, dst + bytesRead - 0x800, 0x800);
        } else if (bytesRead > 0) {
            char *src = dst;
            int tail = 0x800 - self->bufPos;
            if (tail >= bytesRead) {
                tail = bytesRead;
            }
            if (tail > 0) {
                memcpy(self->buf + self->bufPos, src, tail);
                src += tail;
                self->bufPos += tail;
            }
            if (bytesRead > tail) {
                self->bufPos = bytesRead - tail;
                memcpy(self->buf, src, bytesRead - tail);
            }
            if (self->bufSize < 0x800) {
                int newSize = self->bufSize + bytesRead;
                self->bufSize = newSize;
                if (newSize > 0x800) {
                    self->bufSize = 0x800;
                }
            }
        }
        total += bytesRead;
        self->curPos = self->filePos;
    }

    return total;
}
