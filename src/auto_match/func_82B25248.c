#include "xdk/ucode_ir.h"

typedef struct Chunk_82B25248 {
    XdkUcodeLinks links;
    unsigned int count;
    unsigned int capacity;
    XdkUcodeInstr *items[1];
} Chunk_82B25248;

typedef struct Queue_82B25248 {
    unsigned int tail;
    unsigned int head;
} Queue_82B25248;

typedef struct Mark_82B25248 {
    unsigned int high : 5;
    unsigned int queued : 1;
    unsigned int low : 26;
} Mark_82B25248;

extern Chunk_82B25248 *fn_82AD6090(Queue_82B25248 *queue, unsigned int count);

void fn_82B25248(void *ctx, XdkUcodeInstr *inst, Queue_82B25248 *queue)
{
    Chunk_82B25248 *chunk;
    Mark_82B25248 *flags = (Mark_82B25248 *)&inst->flags;

    if ((unsigned char)flags->queued)
        return;
    flags->queued = 1;
    if (!(queue->head & 1)) {
        chunk = (Chunk_82B25248 *)((queue->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(queue, 1);
append:
    {
        unsigned int index = chunk->count;
        XdkUcodeInstr **slot = &chunk->items[index];
        chunk->count++;
        *slot = inst;
    }
}
