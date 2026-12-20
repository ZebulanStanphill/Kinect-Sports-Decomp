typedef struct State_824A1078 {
    char pad0[0x08];
    int slots[2];
    char pad10[0x08];
    int begin;
    int end;
} State_824A1078;

extern int fn_82535298(int *handle, unsigned int id, void *a, void *b);
extern void fn_82536288(int *handle);
extern unsigned int fn_828647D8(void *variant);
extern void fn_82864898(void *variant);
extern void *fn_828648F0(void *variant, const char *name);

extern char lbl_83292A0C[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

void fn_824A1078(State_824A1078 *state, int slot, int expected, int active, int prev)
{
    int cur;
    unsigned int id;
    int handle;
    unsigned char variant[48];

    cur = *(int *)((char *)state + (slot + 1) * 8);
    if (cur == expected || cur == 0) {
        if (active != 0) {
            if (prev != 0) {
                return;
            }
            id = fn_828647D8(fn_828648F0(variant, lbl_83292A0C));
            handle = state->begin;
            handle = fn_82535298(&handle, id, lbl_83296BC0, lbl_83296BD0);
            fn_82864898(variant);
            fn_82536288(&handle);
        } else {
            if (prev == 0) {
                return;
            }
            id = fn_828647D8(fn_828648F0(variant, lbl_83292A0C));
            handle = state->end;
            handle = fn_82535298(&handle, id, lbl_83296BC0, lbl_83296BD0);
            fn_82864898(variant);
            fn_82536288(&handle);
        }
    }
}
