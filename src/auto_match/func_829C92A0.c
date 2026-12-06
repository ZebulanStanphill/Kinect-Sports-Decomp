typedef struct Event_829C92A0 {
    char pad00[0x5c];
    int time; /* 0x5C */
} Event_829C92A0;

typedef struct Timeline_829C92A0 {
    char pad000[0x110];
    Event_829C92A0 *start; /* 0x110 */
    Event_829C92A0 *first; /* 0x114 */
    char pad118[0x8];
    unsigned int time120; /* 0x120 */
    unsigned int time124; /* 0x124 */
} Timeline_829C92A0;

typedef struct Context_829C92A0 {
    char pad00[0x34];
    Timeline_829C92A0 *timeline; /* 0x34 */
    unsigned int time38;         /* 0x38 */
    unsigned int time3C;         /* 0x3C */
    unsigned int time40;         /* 0x40 */
    unsigned int time44;         /* 0x44 */
    unsigned int time48;         /* 0x48 */
} Context_829C92A0;

typedef struct Globals_83215000 {
    char pad0000[0x4c0];
    unsigned int now; /* 0x04C0 */
    char pad04C4[0x1dec];
    unsigned int micros[9]; /* 0x22B0 */
} Globals_83215000;

extern Globals_83215000 lbl_83215000;

/* converts a 50 MHz tick count to microseconds */
#define TICKS_TO_MICROSECONDS(ticks) ((__int64)(ticks) * 1000000 / 50000000)

void fn_829C92A0(Context_829C92A0 *context)
{
    int start;
    unsigned int nowMicros;

    start = context->timeline->start->time;
    if (context->timeline->first != 0) {
        lbl_83215000.micros[0] = (unsigned int)TICKS_TO_MICROSECONDS(context->timeline->first->time - start);
    } else {
        lbl_83215000.micros[0] = 0;
    }
    nowMicros = (unsigned int)TICKS_TO_MICROSECONDS(lbl_83215000.now - start);
    lbl_83215000.micros[1] = (unsigned int)TICKS_TO_MICROSECONDS(context->timeline->time120 - start);
    lbl_83215000.micros[2] = (unsigned int)TICKS_TO_MICROSECONDS(context->timeline->time124 - start);
    lbl_83215000.micros[3] = nowMicros;
    lbl_83215000.micros[4] = (unsigned int)TICKS_TO_MICROSECONDS(context->time38 - start);
    lbl_83215000.micros[5] = (unsigned int)TICKS_TO_MICROSECONDS(context->time3C - start);
    lbl_83215000.micros[6] = (unsigned int)TICKS_TO_MICROSECONDS(context->time40 - start);
    lbl_83215000.micros[7] = (unsigned int)TICKS_TO_MICROSECONDS(context->time44 - start);
    if (context->time48 != 0) {
        lbl_83215000.micros[8] = (unsigned int)TICKS_TO_MICROSECONDS(context->time48 - start);
    } else {
        lbl_83215000.micros[8] = 0;
    }
}
