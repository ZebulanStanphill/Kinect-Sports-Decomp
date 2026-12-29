extern void *memset(void *, int, unsigned int);

typedef struct Task_827F2568 {
    void (**vtable)(void *);
} Task_827F2568;

typedef struct Factory_827F2568 {
    struct {
        void *pad[2];
        unsigned int (*size)(void *);
        void (*init)(void *, Task_827F2568 *, Task_827F2568 *);
    } *vtable;
} Factory_827F2568;

typedef struct Mixer_827F2568 {
    void *vtable;
    Factory_827F2568 *factory;
    char pad[24];
    Task_827F2568 *tracks[4], *blends[4];
    char pad40[0x12];
    unsigned char shared[1], last, first;
} Mixer_827F2568;

extern unsigned int fn_827F3A60(void *);
extern void fn_827F3B30(void *, void *);
extern void fn_827F3B90(void *, void *, unsigned int);
extern void *fn_827F3BA8(void *);
extern char *fn_827F3C08(void *);
extern unsigned int fn_827F3C18(void *);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline int shared(Mixer_827F2568 *self, unsigned int i)
{
    return (self->shared[i >> 3] >> (i & 7)) & 1;
}

static __forceinline void dispatch(Mixer_827F2568 *self, int i, Task_827F2568 *task, void *output, void *work,
                                   unsigned int size)
{
    fn_827F3B30(self->tracks[i], output);
    fn_827F3B90(self->tracks[i], work, size);
    self->factory->vtable->init(self->factory, task, self->tracks[i]);
    task->vtable[1](task);
}

void fn_827F2568(Mixer_827F2568 *self)
{
    Task_827F2568 *tasks[4];
    unsigned int taskSize, outputSize, workSize;
    unsigned char done;
    int i, next, prev, count, active;
    char *cursor;
    if (self->first == self->last) {
        Task_827F2568 *track = self->tracks[self->last];
        if (shared(self, self->last)) {
            memcpy(fn_827F3BA8(self), fn_827F3BA8(track), fn_827F3A60(track));
        } else {
            fn_827F3B30(track, fn_827F3BA8(self));
            fn_827F3B90(track, fn_827F3C08(self), fn_827F3C18(self));
            track->vtable[3](track);
            fn_827F3B30(track, 0);
            fn_827F3B90(track, 0, 0);
        }
        return;
    }
    done = 0;
    taskSize = (self->factory->vtable->size(self->factory) + 15) & ~15u;
    outputSize = fn_827F3A60(self);
    memset(tasks, 0, sizeof(tasks));
    workSize = 0;
    i = self->first;
    count = !shared(self, i);
    while (i != self->last) {
        i = (i + 1) & 3;
        count += !shared(self, i);
    }
    if (count > 0) {
        int slots = count < 1 ? count : 1;
        int direct = count <= 1 && !shared(self, self->first);
        workSize = ((fn_827F3C18(self) - (slots - direct) * outputSize) / slots - taskSize) & ~15u;
    }
    cursor = fn_827F3C08(self);
    next = self->first;
    active = 0;
    while (active < 1) {
        if (!shared(self, next)) {
            void *output = next != self->first ? cursor : fn_827F3BA8(self);
            char *work;
            Task_827F2568 *task;
            Task_827F2568 **slot = &tasks[next];
            cursor += (next != self->first ? outputSize : 0);
            work = cursor;
            cursor += workSize;
            *slot = (Task_827F2568 *)cursor;
            cursor += taskSize;
            fn_827F3B30(self->tracks[next], output);
            fn_827F3B90(self->tracks[next], work, workSize);
            task = *slot;
            self->factory->vtable->init(self->factory, task, self->tracks[next]);
            task->vtable[1](task);
            ++active;
        }
        if (next == self->last) {
            done = 1;
            break;
        }
        next = (next + 1) & 3;
    }
    if (!tasks[self->first]) {
        memcpy(fn_827F3BA8(self), fn_827F3BA8(self->tracks[self->first]),
               fn_827F3A60(self->tracks[self->first]));
    }
    i = self->first;
    prev = self->first;
    while (prev != self->last) {
        Task_827F2568 *task = tasks[i];
        if (task) {
            task->vtable[2](task);
            task->vtable[3](task);
        }
        if (i != prev)
            self->blends[prev]->vtable[3](self->blends[prev]);
        if (task) {
            if (!done) {
                while (shared(self, next)) {
                    if (next == self->last) {
                        done = 1;
                        break;
                    }
                    next = (next + 1) & 3;
                }
                if (!shared(self, next)) {
                    void *output = i != prev ? fn_827F3BA8(self->tracks[i]) : cursor;
                    char *work;
                    cursor += i == prev ? outputSize : 0;
                    work = fn_827F3C08(self->tracks[i]);
                    tasks[next] = task;
                    dispatch(self, next, task, output, work, workSize);
                    if (next != self->last)
                        next = (next + 1) & 3;
                    else
                        done = 1;
                }
            }
            fn_827F3B30(self->tracks[i], 0);
            fn_827F3B90(self->tracks[i], 0, 0);
            tasks[i] = 0;
        }
        prev = i;
        i = (i + 1) & 3;
    }
}
