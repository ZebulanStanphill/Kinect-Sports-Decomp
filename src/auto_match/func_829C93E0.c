#define __sync() __emit(0x7C0004AC)

extern unsigned __int64 __mftb(void);
extern int KeSetEvent(void *, int, int);

typedef struct Node_829C93E0 {
    char pad0[0x34];
    unsigned int flag;
    int pad38;
    unsigned int timestamp;
} Node_829C93E0;

typedef struct Globals_829C93E0 {
    char pad0[0x34];
    int event1[4];
    int event2[4];
    char pad54[0x22d0];
    Node_829C93E0 *table[6];
    int index;
} Globals_829C93E0;

extern Globals_829C93E0 lbl_83215000;

void fn_829C93E0(void)
{
    Node_829C93E0 *node = lbl_83215000.table[lbl_83215000.index];

    if (node != 0) {
        node->timestamp = (unsigned int)__mftb();
        __sync();
        if (node->flag != 0) {
            KeSetEvent(lbl_83215000.event1, 1, 0);
            return;
        }
    }
    KeSetEvent(lbl_83215000.event2, 1, 0);
}
