typedef struct Timers_82CF00D8 {
    float time[8];
    unsigned short count[8];
} Timers_82CF00D8;

void fn_82CF00D8(Timers_82CF00D8 *self, const Timers_82CF00D8 *other)
{
    int i;
    for (i = 0; i < 8; i++) {
        self->time[i] += other->time[i];
        self->count[i] += other->count[i];
    }
}
