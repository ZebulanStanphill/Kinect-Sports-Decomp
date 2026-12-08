typedef struct Block_82C2A0A0 {
    char pad0[4];
    unsigned int length;    /* 0x04 */
    unsigned __int64 start; /* 0x08 */
} Block_82C2A0A0;

typedef struct Link_82C2A0A0 {
    Block_82C2A0A0 *block;
    int refs; /* 0x04 */
} Link_82C2A0A0;

typedef struct State_82C2A0A0 {
    char pad0[0x20];
    unsigned __int64 size;     /* 0x20 */
    unsigned __int64 position; /* 0x28 */
    char pad30[0x14];
    unsigned int remaining;  /* 0x44 */
    unsigned __int64 cursor; /* 0x48 */
    char pad50[0x30];
    unsigned __int64 lastFlush; /* 0x80 */
    unsigned int flushInterval; /* 0x88 */
} State_82C2A0A0;

typedef struct Stream_82C2A0A0 {
    char pad0[0x2c];
    State_82C2A0A0 *state; /* 0x2c */
} Stream_82C2A0A0;

extern long fn_82C29788(Stream_82C2A0A0 *stream, unsigned __int64 offset, Link_82C2A0A0 **link, int *found);
extern long fn_82C29390(Stream_82C2A0A0 *stream);
extern long fn_82C29E40(Stream_82C2A0A0 *stream, unsigned int count);

long fn_82C2A0A0(Stream_82C2A0A0 *stream, unsigned int count)
{
    State_82C2A0A0 *state = stream->state;
    int found;
    Link_82C2A0A0 *link;
    long hr;

    link = 0;
    found = 0;

    state->remaining = count;
    state->cursor = state->position;
    do {
        unsigned __int64 cursor = state->cursor;
        unsigned __int64 available;
        unsigned int length;
        Block_82C2A0A0 *block;
        Link_82C2A0A0 *entry;
        unsigned int blockLength;
        unsigned __int64 blockStart;

        hr = fn_82C29788(stream, cursor, &link, &found);
        if (hr < 0) {
            return hr;
        }
        if (!found) {
            break;
        }
        entry = link;
        if (cursor == entry->block->start && cursor - state->lastFlush >= state->flushInterval) {
            hr = fn_82C29390(stream);
            if (hr < 0) {
                return hr;
            }
            cursor = state->cursor;
            state->lastFlush = cursor;
        }
        block = entry->block;
        length = state->remaining;
        blockLength = block->length;
        blockStart = block->start;
        if (blockLength - (cursor - blockStart) >= length) {
            if (blockLength - (cursor - blockStart) == length) {
                entry->refs--;
            }
        } else {
            entry->refs--;
            length = blockLength - (unsigned int)(cursor - blockStart);
        }
        state->remaining -= length;
        state->cursor += length;
        if (state->remaining == 0) {
            break;
        }
    } while (state->cursor <= state->size);
    if (state->remaining != 0) {
        hr = fn_82C29E40(stream, state->remaining);
        if ((long)0x80500000 == hr) {
            hr = 0;
        }
    }
    state->position += count;
    return hr;
}
