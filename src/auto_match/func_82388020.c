typedef struct DrawQueue_82388020 {
    char pad0[0x5e0];
    int count;
} DrawQueue_82388020;

typedef struct Rectangle_82388020 {
    char pad0[4];
    DrawQueue_82388020 *queue;
    int active;
    int pending;
    float bounds[4];
    float coordinates[4];
} Rectangle_82388020;

extern void fn_822636E0(int index, int x, float u, int y, float v, int width, float u2, int height, float v2);

void fn_82388020(Rectangle_82388020 *self)
{
    if (self->active) {
        DrawQueue_82388020 *queue = self->queue;
        int i;
        float reset;
        fn_822636E0(queue->count, (int)self->bounds[0], self->coordinates[0], (int)self->bounds[1],
                    self->coordinates[1], (int)self->bounds[2], self->coordinates[2], (int)self->bounds[3],
                    self->coordinates[3]);
        ++queue->count;
        self->pending = 0;
        reset = -1.0f;
        for (i = 0; i < 4; ++i) {
            self->bounds[i] = reset;
            self->coordinates[i] = reset;
        }
        self->active = 0;
    }
}
