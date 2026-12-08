typedef struct Frame_829CE958 {
    unsigned int flags;
    char pad4[0x44];
    int time;
    char pad4c[0x18];
    int handle;
    unsigned int duration;
} Frame_829CE958;

typedef struct State_829CE958 {
    char pad0[0x20];
    char output[0xf0];
    Frame_829CE958 *current;
    int reserved114;
    Frame_829CE958 *previous;
    unsigned int offset;
    unsigned int start;
    unsigned int end;
} State_829CE958;

typedef struct Clock_829CE958 {
    char pad0[0x70];
    unsigned int time;
} Clock_829CE958;

typedef struct Config_829CE958 {
    char pad0[8];
    int enabled;
    char padc[0x54];
    int secondary;
    char pad64[4];
    unsigned int offset;
    char pad6c[8];
    int base;
    int initialize;
    char pad7c[0x2238 - 0x7c];
    int buffer;
    char pad223c[0x34];
    Clock_829CE958 *clock;
} Config_829CE958;

typedef struct Position_829CE958 {
    unsigned int high;
    unsigned int low;
} Position_829CE958;

extern Config_829CE958 lbl_83215000;
extern Position_829CE958 lbl_832177B4;
extern Position_829CE958 lbl_832177BC;
extern char lbl_8315C3CC[];
extern unsigned __int64 __mftb(void);
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern State_829CE958 *fn_829C9540(void);
extern Frame_829CE958 *fn_829CD2E0(void);
extern unsigned __int64 fn_829CCBC0(void);
extern void fn_829C5960(void);
extern void fn_829CB8E8(unsigned int *flags);
extern void fn_829C7030(State_829CE958 *self);
extern void fn_829CB790(void *ptr);
extern void fn_8264D6C0(unsigned int start, unsigned int end);
extern void fn_829CE110(State_829CE958 *self);
extern int fn_829F4E60(unsigned int handle, int buffer, int pos, int previous, int time, int state,
                       int output);

State_829CE958 *fn_829CE958(void)
{
    State_829CE958 *self = fn_829C9540();

    if (self != 0) {
        Frame_829CE958 *frame = fn_829CD2E0();

        self->current = frame;
        if (frame != 0) {
            Config_829CE958 *config = &lbl_83215000;
            unsigned int start;

            self->start = (unsigned int)__mftb();
            if ((frame->flags & 0x40) == 0) {
                int base;

                if (config->initialize == 1) {
                    config->initialize = 0;
                    config->base = base = self->current->time;
                } else {
                    base = config->base;
                }
                self->current->time -= base;
            }
            if ((self->current->flags & 0x20) == 0x20) {
                fn_829CCBC0();
            }
            if (config->enabled != 0) {
                Position_829CE958 position;
                int previous;

                fn_829CB8E8(&self->current->flags);
                fn_829C5960();
                previous = self->previous != 0 ? self->previous->handle : 0;
                RtlEnterCriticalSection(lbl_8315C3CC);
                position = *(config->secondary ? &lbl_832177BC : &lbl_832177B4);
                RtlLeaveCriticalSection(lbl_8315C3CC);
                fn_829F4E60(self->current->handle, config->buffer, (int)&position, previous,
                            config->clock->time + self->offset, (int)self, (int)self->output);
                fn_829C7030(self);
                if (self->previous != 0) {
                    fn_829CB790((char *)self->previous + 0x30);
                }
                start = config->clock->time + self->offset;
                fn_8264D6C0(start, start + 0x4b00);
            }
            start = self->current->duration + config->offset;
            fn_8264D6C0(start, start + 0x96000);
            self->end = (unsigned int)__mftb();
            return self;
        }
        fn_829CE110(self);
    }
    return 0;
}
