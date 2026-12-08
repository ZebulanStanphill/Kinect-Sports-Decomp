typedef struct Filter_8261E600 {
    char pad0[0x8];
    int test;          /* 0x08 */
    unsigned int kind; /* 0x0c */
} Filter_8261E600;

typedef struct Owner_8261E600 {
    char pad0[0x1c0];
    int f1c0; /* 0x1c0 */
    int f1c4; /* 0x1c4 */
    char pad1c8[0x1f8 - 0x1c8];
    int filterResult;   /* 0x1f8 */
    int filterEnabled;  /* 0x1fc */
    unsigned char mode; /* 0x200 */
    char pad201[0x218 - 0x201];
    int requestedState; /* 0x218 */
    int baseState;      /* 0x21c */
    int state;          /* 0x220 */
    int previousState;  /* 0x224 */
    int changed;        /* 0x228 */
    int atBase;         /* 0x22c */
    char pad230[0x310 - 0x230];
    unsigned int flags; /* 0x310 */
    char pad314[0x330 - 0x314];
    int tracker; /* 0x330 */
    char pad334[0x448 - 0x334];
    float f448; /* 0x448 */
    float f44c; /* 0x44c */
    float f450; /* 0x450 */
} Owner_8261E600;

extern int fn_8261E8E8(Owner_8261E600 *self, Filter_8261E600 *filter, void *target, int state);
extern int fn_8261FF40(Owner_8261E600 *self, Filter_8261E600 *filter, void *target, int test);
extern int fn_826200B0(Owner_8261E600 *self, Filter_8261E600 *filter, void *target, int test, int alt);

static __forceinline int IsFree(Owner_8261E600 *self, int state)
{
    if (state == 2) {
        return self->tracker == 0 || (self->flags & 0x40) != 0;
    }
    return state == 1 || state == 0;
}

int fn_8261E600(Owner_8261E600 *self, Filter_8261E600 *filter, void *target)
{
    int state;
    int oldState;
    int newState;
    int result;
    int tracker;

    state = self->baseState;
    if (IsFree(self, state) || self->requestedState == 2) {
        state = self->requestedState;
        if (IsFree(self, state)) {
            if (self->mode == 3) {
                state = 0x10;
            } else {
                state = 0x20;
            }
        }
    }
    oldState = self->state;
    newState = state;
    if (filter != 0 && target != 0 && self->filterEnabled != 0) {
        switch (filter->kind) {
        case 0:
            result = fn_8261FF40(self, filter, target, filter->test);
            break;
        case 1:
            result = fn_826200B0(self, filter, target, filter->test, 0);
            break;
        case 3:
            result = fn_826200B0(self, filter, target, filter->test, 1);
            break;
        default:
            result = 0;
            break;
        }
        self->filterResult = result;
    } else {
        self->filterResult = 0;
    }
    if (state == oldState) {
        return 0;
    }
    if (state == 2) {
        tracker = self->tracker;
        if (tracker == 0 || (self->flags & 0x40) != 0) {
            if (filter != 0 && target != 0) {
                newState = fn_8261E8E8(self, filter, target, 2);
            }
            if (newState == oldState) {
                return 0;
            }
            if (newState == 2) {
                if (tracker == 0 || (self->flags & 0x40) != 0) {
                    return 0;
                }
                goto reset;
            }
        } else {
            goto reset;
        }
    }
    if (oldState == 2) {
    reset:
        self->f450 = 0.0f;
        self->f44c = 0.0f;
        self->f448 = 0.0f;
        self->f1c0 = 1;
        self->f1c4 = 1;
    }
    if (self->atBase == 0) {
        self->previousState = self->state;
    }
    self->state = newState;
    self->changed = 1;
    self->atBase = self->baseState == newState;
    return 1;
}
