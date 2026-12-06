typedef struct StreamBuffer_8304B670 {
    char pad0[0x1C];
    unsigned short loopCount;
    char pad1E[0x28 - 0x1E];
    unsigned int cursor;
    unsigned int loopStart;
    unsigned int loopEnd;
    unsigned int size;
    unsigned int base;
    unsigned short blockSize;
} StreamBuffer_8304B670;

extern void fn_8304D678(StreamBuffer_8304B670 *buffer, unsigned int from, unsigned int to);
extern void fn_8304D690(StreamBuffer_8304B670 *buffer, unsigned int from, unsigned int to);

int fn_8304B670(StreamBuffer_8304B670 *buffer, unsigned int *bytes)
{
    int result = 0x2D;
    unsigned int blocks = *bytes >> 6;
    unsigned int done = 0;
    unsigned int offset = ((buffer->cursor - buffer->base) << 6) / buffer->blockSize;

    while (blocks != 0) {
        unsigned int count;

        if (buffer->loopCount == 1) {
            count = (buffer->base + buffer->size - buffer->cursor) / buffer->blockSize;
            if (blocks >= count) {
                blocks = count;
                result = 0x11;
            }
            fn_8304D678(buffer, offset, (blocks << 6) + offset);
            done += blocks << 6;
            buffer->cursor += buffer->blockSize * blocks;
            break;
        }
        count = (buffer->loopEnd - buffer->cursor) / buffer->blockSize;
        if (blocks < count) {
            fn_8304D678(buffer, offset, (blocks << 6) + offset);
            done += blocks << 6;
            buffer->cursor += buffer->blockSize * blocks;
            break;
        }
        buffer->cursor = buffer->loopStart;
        fn_8304D678(buffer, offset, (count << 6) + offset);
        done += count << 6;
        blocks -= count;
        offset = ((buffer->cursor - buffer->base) << 6) / buffer->blockSize;
        if (buffer->loopCount != 0) {
            buffer->loopCount--;
        }
    }
    *bytes = done;
    fn_8304D690(buffer, offset, (buffer->size << 6) / buffer->blockSize);
    return result;
}
