typedef struct Context_82BAA230 {
    char pad[0xab0];

    struct {
        char pad[0x824];
        int enabled;
    } *settings;
} Context_82BAA230;

typedef struct State_82BAA230 {
    Context_82BAA230 *context;
    char pad4[0x78];
    unsigned char seenA, seenB;
} State_82BAA230;

extern int fn_82BC2EF0(void *, Context_82BAA230 *);
extern void fn_82BA8CB8(State_82BAA230 *, unsigned int, int);

int fn_82BAA230(State_82BAA230 *self, void *arg)
{
    switch (fn_82BC2EF0(arg, self->context)) {
    case 4:
    case 7:
    case 8:
        if (!self->seenA) {
            self->seenA = 1;
            return 1;
        }
        break;
    case 5:
    case 6:
        if (!self->seenB) {
            if (!self->context->settings->enabled)
                fn_82BA8CB8(self, 0, 2);
            self->seenB = 1;
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}
