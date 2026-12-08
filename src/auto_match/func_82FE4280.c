typedef struct Ring_82FE4280 {
    unsigned int size; /* 0x0 */
    float *data;       /* 0x4 */
    unsigned int pos;  /* 0x8 */
} Ring_82FE4280;

void fn_82FE4280(Ring_82FE4280 *ring, float *buffer, unsigned int count)
{
    unsigned int pos;
    unsigned int size;
    float *data;
    float *p;
    unsigned int avail;
    unsigned int remaining;
    unsigned int i;
    float tmp;

    pos = ring->pos;
    size = ring->size;
    data = ring->data;
    avail = size - pos;
    p = ring->data + pos;
    if (avail > count) {
        i = count;
        do {
            tmp = *p;
            *p++ = *buffer;
            *buffer++ = tmp;
        } while (--i);
        ring->pos = pos + count;
        return;
    }
    remaining = count;
    if (remaining != 0) {
        do {
            if (remaining < avail) {
                avail = remaining;
            }
            for (i = avail; i != 0; i--) {
                tmp = *p;
                *p = *buffer;
                p++;
                *buffer = tmp;
                buffer++;
            }
            pos += avail;
            if (pos == size) {
                p = data;
                pos = 0;
            }
            remaining -= avail;
            avail = size - pos;
        } while (remaining != 0);
        ring->pos = pos;
    }
}
