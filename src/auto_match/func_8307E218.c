typedef struct Ring {
    unsigned write : 5, capacity : 5, reserved : 22;
    unsigned dirty : 1, reserved4 : 1, stereo : 1, other : 29;
    unsigned pad08[7];
    unsigned reserved24 : 27, read : 5;
    unsigned pad28[7];
    unsigned base;
    unsigned pad48;
    unsigned consumed;
    unsigned short pad50, offset;
    unsigned pad54[3];
} Ring;

typedef struct Streams {
    int pad[2];
    Ring *rings;
} Streams;

static __forceinline unsigned advance(Ring *ring, unsigned count)
{
    unsigned next = ring->read + count;
    ring->dirty = 1;
    next = next < ring->capacity ? next : 0;
    ring->read = next;
    return next;
}

unsigned fn_8307E218(Streams *streams, unsigned i, unsigned count, unsigned *address)
{
    Ring *ring = &streams->rings[i];
    unsigned used = 0;
    unsigned offset = ring->offset;
    unsigned bytes, full, tail, available;
    *address = (ring->read << 8) + ring->base + offset;
    bytes = count << (ring->stereo + 1);
    if (offset) {
        used = 256 - offset;
        if (bytes < used) {
            streams->rings[i].offset = (unsigned short)(bytes + offset);
            used = bytes;
            bytes = 0;
        } else {
            streams->rings[i].offset = 0;
            bytes -= used;
            if (!advance(ring, 1))
                bytes = 0;
        }
    }
    full = bytes >> 8;
    tail = bytes & 255;
    available = 0;
    if (ring->write > ring->read)
        available = ring->write - ring->read;
    else if (ring->write < ring->read || !ring->dirty)
        available = ring->capacity - ring->read;
    if (full) {
        full = full < available ? full : available;
        used += (full << 8);
        advance(ring, full);
        available -= full;
    }
    if (tail && available) {
        used += tail;
        streams->rings[i].offset = (unsigned short)tail;
    }
    used >>= ring->stereo + 1;
    streams->rings[i].consumed += used;
    return used;
}
