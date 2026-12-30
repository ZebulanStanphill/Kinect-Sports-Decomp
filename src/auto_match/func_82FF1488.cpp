extern "C" {
extern int fn_82FEF940(void *);
extern int fn_82FF0638(void *);
extern int fn_82FF0798(void *, void *);
extern void *fn_82FF2608(unsigned);
extern int fn_82FF5028(unsigned, unsigned, void *, int *);
extern int fn_83000878(unsigned);
extern void fn_830039A8(unsigned, void *, unsigned, int, void *);
extern void fn_83008550(unsigned, void *, void *, void *);
extern unsigned fn_8301B6D8(unsigned, unsigned);
extern unsigned fn_8301B7F0(unsigned, int);
extern int fn_8301B8C0(unsigned, unsigned, void *);
struct Record_82FF1488;
extern void fn_83027348(struct Record_82FF1488 *, float);
extern void fn_83027358(struct Record_82FF1488 *, float);
extern int fn_830273B8(struct Record_82FF1488 *, unsigned, int);
extern void fn_83029C68(unsigned, unsigned);
extern void fn_83029C70(unsigned, unsigned);
extern unsigned lbl_832642F8;
extern unsigned lbl_83264304;
}

struct Record_82FF1488 {
    int f0;
    unsigned id;
    int type;
    unsigned fc;
    char pad[0x24];
    int f34;
    char pad1[0x0c];
    unsigned f44;
};

struct Settings_82FF1488 {
    char pad[0x18];
    float f18;
    float f1c;
};

struct Source_82FF1488 {
    char pad[0xc];
    unsigned fc;
};

struct Base0_82FF1488 {
    int b0;
};

struct Base1_82FF1488 {
    int b1;
};

struct State_82FF1488 : Base0_82FF1488, Base1_82FF1488 {
    int f8;
    char pad1[0x2c];
    Record_82FF1488 *record;
    char pad2[0x14];
    unsigned f50;
    char pad3[0x14];
    Source_82FF1488 *source;
    unsigned f6c;
    unsigned f70;
    char pad4[0xc4];
    int f138;
    int f13c;
    char pad5[0x10];
    int f150;
    char pad6[0x28];
    unsigned handle;
    unsigned recordId;
};

extern "C" int fn_82FF1488(State_82FF1488 *state, unsigned *cached)
{
    int result = 2;
    Record_82FF1488 **recordSlot;
    Settings_82FF1488 *settings;
    Record_82FF1488 *rec;
    unsigned id;

    if (state->f50 != 0) {
        result = fn_82FF5028(lbl_83264304, state->f50, static_cast<Base1_82FF1488 *>(state), &state->f8);
        if (result == 1) {
            result = fn_82FEF940(state);
            if (result != 1) {
                return result;
            }
            result = fn_82FF0638(state);
            if (result == 1) {
                recordSlot = &state->record;
                state->record = 0;
                fn_830039A8((unsigned)state->source, recordSlot, state->f70, 0, &state->f150);
                if (state->record != 0) {
                    settings = (Settings_82FF1488 *)fn_82FF2608((unsigned)&state->record->id);
                    if (settings != 0) {
                        fn_83027348(*recordSlot, settings->f18);
                        fn_83027358(*recordSlot, settings->f1c);
                        result = fn_82FF0798(state, settings);
                        if (result != 1) {
                            return result;
                        }
                    } else if (state->record->fc != 0) {
                        return 2;
                    }
                    rec = *recordSlot;
                    if (rec != 0 && rec->type == 2 && rec->f44 != 0) {
                        id = rec->id;
                        if (cached[0] != 0 && cached[1] == id) {
                            state->handle = cached[0];
                            state->recordId = cached[1];
                        }
                        if (state->handle == 0 || (rec->f34 & 4) != 0) {
                            state->handle = fn_8301B7F0(lbl_832642F8, 0);
                            if (state->handle != 0) {
                                result = fn_830273B8(*recordSlot, state->handle,
                                                     fn_83000878((unsigned)state->source));
                                if (result != 1) {
                                    fn_8301B6D8(lbl_832642F8, state->handle);
                                    id = 0;
                                    state->handle = 0;
                                }
                                state->recordId = id;
                            }
                        }
                    }
                }
                if (state->handle != 0) {
                    if (fn_8301B8C0(lbl_832642F8, state->handle, state) == 2) {
                        state->handle = 0;
                    } else {
                        fn_83029C68(state->handle, state->source->fc);
                        fn_83029C70(state->handle, state->f50);
                    }
                }
                fn_83008550(state->f6c, &state->f138, &state->f13c, state);
            }
        }
    }
    return result;
}
