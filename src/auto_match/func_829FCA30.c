/* Expand player depths across connected neighbours and pack the optional depth and player image. */

extern void *memset(void *, int, unsigned);
typedef unsigned short Depth;

typedef struct Pixel_829FCA30 {
    char pad[8];
    float depth;
    Depth player, flags;
} Pixel;

typedef struct Frame_829FCA30 {
    char pad[0x1c3f0];
    Pixel pixel[4800];
    Depth depth[4800];
} Frame;

typedef struct Mask_829FCA30 {
    Depth player, depth;
} Mask;

typedef struct Channels_829FCA30 {
    float value[4];
} Channels;

static __forceinline Depth maxDepth(int a, int b)
{
    int delta = a - b;
    return (Depth)(a - (delta & (delta >> 31)));
}

static __forceinline Depth includeNeighbour(Pixel *p, Depth *d, Depth z, unsigned player, unsigned flag,
                                            int offset)
{
    if ((p->flags & flag) && (p[offset].flags & 2) && p[offset].player == player)
        z = maxDepth(z, d[offset]);
    return z;
}

void fn_829FCA30(Frame *frame, int *states, unsigned *ids, Depth *out, Mask *mask, Channels *channels)
{
    int x, y, i;
    Pixel *row = frame->pixel;
    Depth *depth = frame->depth;
    Mask *dst = mask;
    Depth remap[8];
    Channels hidden, players;
    for (y = 0; y < 60; y++) {
        Pixel *p = row;
        row += 80;
        for (x = 0; x < 80; x++, p++, depth++, dst++) {
            unsigned player = p->player;
            if (player && player <= 6 && (p->flags & 2)) {
                Depth z = *depth;
                z = includeNeighbour(p, depth, z, player, 0x40, -1);
                z = includeNeighbour(p, depth, z, player, 0x80, 1);
                z = includeNeighbour(p, depth, z, player, 0x10, -80);
                z = includeNeighbour(p, depth, z, player, 0x20, 80);
                dst->player = (unsigned char)player;
                dst->depth = z + 201;
            } else
                dst->player = dst->depth = 0;
        }
    }
    for (i = 0; i < 7; i++)
        remap[i] = (Depth)i;
    remap[7] = 0;
    memset(&hidden, 0, sizeof(hidden));
    for (i = 0; i < 3; i++) {
        if (ids[i] && states[ids[i] - 1] != 1) {
            hidden.value[i] = (float)ids[i];
            remap[ids[i]] = 0;
        }
    }
    channels[0] = hidden;
    memset(&players, 0, sizeof(players));
    for (i = 0; i < 3; i++) {
        if (ids[i])
            players.value[i] = (float)ids[i];
        else
            players.value[i] = -1.0f;
    }
    channels[1] = players;
    if (out) {
        depth = frame->depth;
        for (y = 0; y < 60; y++) {
            for (x = 0; x < 80; x++, depth++, mask++) {
                Depth z = *depth < 4000 ? *depth : 0;
                Depth id = mask->player >= 8 ? 0 : remap[mask->player];
                *out++ = (z << 3) + id;
            }
            /* The destination stride is 128 depth samples. */
            out += 48;
        }
    }
}
