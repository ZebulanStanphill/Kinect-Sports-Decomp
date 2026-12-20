/* Picks the active source under the lock and hands its pending buffer to the player. */
typedef struct Source_8245BF00 Source_8245BF00;

typedef struct SourceVt_8245BF00 {
    void *slot0;
    void *slot4;
    int (*Fetch)(Source_8245BF00 *self, unsigned int *data, unsigned int *size); /* 0x08 */
    int (*IsReady)(Source_8245BF00 *self);                                       /* 0x0c */
} SourceVt_8245BF00;

struct Source_8245BF00 {
    SourceVt_8245BF00 *vt;
};

typedef struct Player_8245BF00 {
    char pad0[0x568];
    Source_8245BF00 *sources[2]; /* 0x568 */
    Source_8245BF00 *active;     /* 0x570 */
    int replay;                  /* 0x574 */
    int replaying;               /* 0x578 */
    char pad57C[0x48];
    int lastMode; /* 0x5c4 */
    char pad5C8[0x4];
    unsigned int lastData; /* 0x5cc */
    unsigned int lastSize; /* 0x5d0 */
    char pad5D4[0x148];
    int fetchResult; /* 0x71c */
} Player_8245BF00;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void fn_8245BC50(Player_8245BF00 *self, int mode, unsigned int data, unsigned int size);

void fn_8245BF00(Player_8245BF00 *self)
{
    int i;
    unsigned int data;
    unsigned int size;

    if (self->replay != 0) {
        self->replaying = 1;
        fn_8245BC50(self, self->lastMode, self->lastData, self->lastSize);
        return;
    }
    RtlEnterCriticalSection(self);
    self->active = 0;
    for (i = 0; i < 2; i++) {
        if (self->sources[i]->vt->IsReady(self->sources[i]) != 0 && (self->active == 0 || i == 1)) {
            self->active = self->sources[i];
        }
    }
    RtlLeaveCriticalSection(self);
    if (self->active == 0) {
        return;
    }
    data = 0;
    size = 0;
    self->fetchResult = self->active->vt->Fetch(self->active, &data, &size);
    if (data == 0) {
        return;
    }
    fn_8245BC50(self, 0, data, size);
}
