typedef struct Block_82C2B248 {
    char pad0[4];
    unsigned int length;    /* 0x04 */
    unsigned __int64 start; /* 0x08 */
} Block_82C2B248;

typedef struct Link_82C2B248 {
    Block_82C2B248 *block;
    struct Link_82C2B248 *next;
} Link_82C2B248;

typedef struct State_82C2B248 {
    char pad0[0x20];
    unsigned __int64 size;     /* 0x20 */
    unsigned __int64 position; /* 0x28 */
    char pad30[0x14];
    unsigned int remaining;  /* 0x44 */
    unsigned __int64 cursor; /* 0x48 */
} State_82C2B248;

typedef struct Stream_82C2B248 {
    char pad0[0x2c];
    State_82C2B248 *state; /* 0x2c */
} Stream_82C2B248;

extern long fn_82C2AC98(Stream_82C2B248 *stream, unsigned __int64 offset, Link_82C2B248 **link, int *found);
extern long fn_82C2A820(Stream_82C2B248 *stream);
extern long fn_82C2B040(Stream_82C2B248 *stream, unsigned int count);

long fn_82C2B248(Stream_82C2B248 *stream, unsigned int count)
{
    State_82C2B248 *state = stream->state;
    Link_82C2B248 *link = 0;
    int found = 0;
    long hr;

    state->remaining = count;
    state->cursor = state->position;
    do {
        unsigned __int64 cursor;
        unsigned int remaining;
        unsigned int length;
        Block_82C2B248 *block;

        hr = fn_82C2AC98(stream, state->cursor, &link, &found);
        if (hr < 0) {
            return hr;
        }
        if (!found) {
            break;
        }
        if (state->cursor == link->block->start) {
            hr = fn_82C2A820(stream);
            if (hr < 0) {
                return hr;
            }
        }
        block = link->block;
        cursor = state->cursor;
        remaining = state->remaining;
        if (block->length - (cursor - block->start) >= remaining) {
            length = remaining;
        } else {
            length = block->length - (cursor - block->start);
        }
        state->remaining = remaining - length;
        state->cursor = cursor + length;
        if (state->remaining == 0) {
            break;
        }
    } while (state->cursor <= state->size);
    if (state->remaining != 0) {
        hr = fn_82C2B040(stream, state->remaining);
        if ((long)0x80500000 == hr) {
            hr = 0;
        }
    }
    state->position += count;
    return hr;
}
