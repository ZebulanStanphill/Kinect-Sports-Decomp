typedef struct Key_82631738 {
    char data[0xc];
} Key_82631738;

typedef struct Track_82631738 {
    int state; /* 0x0 */
    char pad4[0x1c - 0x4];
    Key_82631738 keys[32]; /* 0x1c */
    int pad19C;
} Track_82631738;

typedef struct Channel_82631738 {
    unsigned int dataOffset; /* 0x0 */
    char pad4[0x18 - 0x4];
    unsigned int first;      /* 0x18 */
    unsigned int count;      /* 0x1c */
    unsigned int pad20;      /* 0x20 */
    unsigned int indices[]; /* 0x24 */
} Channel_82631738;

typedef struct ChannelRef_82631738 {
    int offset;         /* 0x0 */
    unsigned int count; /* 0x4 */
} ChannelRef_82631738;

typedef struct Header_82631738 {
    unsigned int flags; /* 0x0 */
    char pad4[0x18 - 0x4];
    ChannelRef_82631738 channels[2]; /* 0x18 */
} Header_82631738;

typedef struct Clip_82631738 {
    int type;    /* 0x0 */
    int version; /* 0x4 */
    char pad8[0x14 - 0x8];
    unsigned int mask; /* 0x14 */
    char pad18[0x20 - 0x18];
    char *data; /* 0x20 */
    char pad24[0x28 - 0x24];
    Track_82631738 tracks[2]; /* 0x28 */
    Header_82631738 header;   /* 0x368 */
} Clip_82631738;

void *memset(void *dst, int value, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82631738(Clip_82631738 *self, char *data)
{
    unsigned int count;
    unsigned int i;
    unsigned int j;

    memset(self, 0, 0x368);
    self->type = 6;
    self->version = 1;
    self->data = data;
    self->mask = 0xffff0000;
    count = (self->header.flags & 0x20) ? 2 : 1;
    for (i = 0; i < count; i++) {
        Channel_82631738 *channel =
            (Channel_82631738 *)((char *)&self->header + self->header.channels[i].offset);
        Key_82631738 *keys = (Key_82631738 *)(self->data + channel->dataOffset);
        unsigned int *indices = &channel->indices[channel->first];
        unsigned int keyCount = channel->count;
        Track_82631738 *track = &self->tracks[i];
        Key_82631738 *dst = track->keys;

        for (j = 0; j < keyCount; j++) {
            Key_82631738 *src = &keys[indices[j] & 0xfff];

            if (&dst[j] != src) {
                memcpy(&dst[j], src, sizeof(Key_82631738));
            }
        }
        track->state = -1;
    }
}
