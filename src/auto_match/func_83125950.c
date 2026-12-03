extern void *memset(void *, int, unsigned int);

typedef struct Handle_83125950 {
    int value;
} Handle_83125950;

typedef struct Range_83125950 {
    unsigned int kind;
    int minimum;
    int maximum;
    int span;
    int current;
    Handle_83125950 handle;
} Range_83125950;

extern Range_83125950 lbl_831D50D0[3];

static __forceinline void InitHandle(Handle_83125950 *handle)
{
    memset(handle, 0, sizeof(*handle));
}

static __forceinline void InitRange(Range_83125950 *range)
{
    range->kind = 0;
    range->minimum = -31;
    range->maximum = 31;
    range->span = 62;
    range->current = 0;
    InitHandle(&range->handle);
}

void fn_83125950(void)
{
    InitHandle(&lbl_831D50D0[0].handle);
    InitRange(&lbl_831D50D0[1]);
    InitRange(&lbl_831D50D0[2]);
}
