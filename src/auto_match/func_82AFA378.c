#include "xdk/ucode_ir.h"

typedef struct Chunk_82AFA378 {
    XdkUcodeLinks links;
    unsigned int count;
    unsigned int capacity;
    XdkUcodeInstr *items[1];
} Chunk_82AFA378;

typedef struct Queue_82AFA378 {
    unsigned int tail;
    unsigned int head;
} Queue_82AFA378;

typedef struct Mark_82AFA378 {
    unsigned int high : 5;
    unsigned int queued : 1;
    unsigned int low : 26;
} Mark_82AFA378;

typedef struct Context_82AFA378 {
    char pad00[0x28c];
    Queue_82AFA378 *queue;
} Context_82AFA378;

extern Chunk_82AFA378 *fn_82AD6090(Queue_82AFA378 *queue, unsigned int count);

void fn_82AFA378(Context_82AFA378 *ctx, XdkUcodeInstr *inst)
{
    Queue_82AFA378 *queue;
    Chunk_82AFA378 *chunk;
    Mark_82AFA378 *flags = (Mark_82AFA378 *)&inst->flags;

    if ((unsigned char)flags->queued)
        return;
    flags->queued = 1;
    queue = ctx->queue;
    if (!(queue->head & 1)) {
        chunk = (Chunk_82AFA378 *)((queue->tail & ~1u) - 4);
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
