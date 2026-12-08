typedef struct Clip_8255AFA8 {
    char pad0[0x88];
    float elapsed;
    char pad1[8];
    float duration;
    char pad2[0x84];
    int blocked;
} Clip_8255AFA8;

typedef struct Entry_8255AFA8 {
    Clip_8255AFA8 *clip;
    char pad[8];
    int ready;
} Entry_8255AFA8;

typedef struct Queue_8255AFA8 {
    Entry_8255AFA8 *begin;
    Entry_8255AFA8 *end;
} Queue_8255AFA8;

typedef struct Player_8255AFA8 {
    char pad0[4];
    int state;
    char pad1[8];
    Queue_8255AFA8 queue;
    char pad2[0x18];
    unsigned int setup[0x60];
    int initialized;
    char pad3[0x19c];
    float time;
    char pad4[4];
    Clip_8255AFA8 *current;
} Player_8255AFA8;

extern void fn_82566E58(Clip_8255AFA8 *clip, Player_8255AFA8 *player);
extern void fn_8251E530(Queue_8255AFA8 *queue, char *entry);
extern void fn_825603C8(int mode, unsigned int *setup, int flag);
extern void fn_82567088(Clip_8255AFA8 *clip, unsigned int *setup);
extern void fn_8255B490(Player_8255AFA8 *player);
extern void fn_8255B0D8(int *player);
extern unsigned int lbl_83282244;

void fn_8255AFA8(Player_8255AFA8 *player)
{
    Clip_8255AFA8 *current = player->current;
    if (current != 0) {
        Queue_8255AFA8 *queue = &player->queue;
        char finished;
        if (queue->begin->ready == 0)
            goto update;
        finished = current->blocked == 0 && current->elapsed >= current->duration;
        if (!finished)
            goto update;
        fn_82566E58(queue->begin->clip, player);
        fn_8251E530(queue, (char *)queue->begin);
        player->current = 0;
        player->state = 2;
    }

    if (player->queue.end != player->queue.begin) {
        player->current = player->queue.begin->clip;
        if (player->state == 0) {
            int initialized = player->initialized;
            lbl_83282244 |= 1;
            if (!initialized) {
                fn_825603C8(0, player->setup, 1);
                player->initialized = 1;
                fn_82567088(player->current, player->setup);
            }
        }
        player->state = 1;
        player->time = 0.0f;
    update:
        fn_8255B490(player);
    } else if (player->state == 2) {
        fn_8255B0D8((int *)player);
        player->state = 0;
    }
}
