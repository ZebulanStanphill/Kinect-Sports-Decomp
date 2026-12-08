typedef struct Header_82288228 {
    unsigned int kind;
    int value;
} Header_82288228;

typedef struct Track_82288228 {
    Header_82288228 header;
    int id;
    char data[0x41c - 0xc];
    unsigned char local;
    char pad41d[0x420 - 0x41d];
} Track_82288228;

typedef struct Session_82288228 {
    char pad0[0x234];
    char players[0x838 - 0x234];
    Track_82288228 tracks[4];
    int mode;
    char pad18bc[0x18d0 - 0x18bc];
    unsigned __int64 stamp;
} Session_82288228;

typedef struct Slot_82288228 {
    Header_82288228 header;
    unsigned __int64 stamp;
    int pending;
    int ready;
    int busy;
    char pad1c[0x40 - 0x1c];
} Slot_82288228;

typedef struct Self_82288228 {
    char pad0[0x520];
    char local[0x6a8 - 0x520];
    Slot_82288228 slots[4];
    char pad7a8[0x11f0 - 0x7a8];
    Session_82288228 *session;
} Self_82288228;

typedef struct Flags_82288228 {
    char pad0[8];
    unsigned char bits;
} Flags_82288228;

typedef struct Info_82288228 {
    char pad0[8];
    Flags_82288228 *flags;
} Info_82288228;

typedef struct Profile_82288228 {
    char pad0[0xf0];
    Info_82288228 *info;
} Profile_82288228;

typedef struct Result_82288228 {
    char data[0x3f0];
} Result_82288228;

extern Profile_82288228 *lbl_83265988;
extern void *fn_8225F160(void);
extern void fn_8234F298(void *players, unsigned int index, unsigned int *a, unsigned int *b);
extern void fn_8234F338(void *players, int id, unsigned int *a, unsigned int *b);
extern void fn_8228ABB8(Self_82288228 *self, unsigned int slot, void *data, unsigned int *a, unsigned int *b);
extern void fn_8228ACD0(Self_82288228 *self, unsigned int slot, void *local);
extern Result_82288228 fn_8228A728(Self_82288228 *self, unsigned int slot, int id, unsigned int *a,
                                   unsigned int *b);

static unsigned int PlayerIndex(Self_82288228 *self, unsigned int slot)
{
    unsigned int index = slot;

    if (self->session->mode == 1) {
        index = slot >= 2;
    }
    return index;
}

void fn_82288228(Self_82288228 *self, int index, unsigned int slot)
{
    Track_82288228 *track = &self->session->tracks[index];
    Slot_82288228 *out = &self->slots[slot];
    unsigned int a;
    unsigned int b;

    out->busy = 0;
    self->slots[slot].ready = 0;
    out->header.kind = track->header.kind;
    out->header.value = track->header.value;
    switch (self->slots[slot].header.kind) {
    case 0:
    case 1:
        fn_8225F160();
        if (lbl_83265988 != 0 && (lbl_83265988->info->flags->bits & 0x10)) {
            fn_8228ABB8(self, slot, track->data, 0, 0);
        } else {
            fn_8234F298(self->session->players, PlayerIndex(self, slot), &a, &b);
            fn_8228ABB8(self, slot, track->data, &a, &b);
        }
        break;
    case 2:
        fn_8234F338(self->session->players, track->id, &a, &b);
        fn_8228A728(self, slot, track->id, &a, &b);
        return;
    case 3:
        if (track->local != 0) {
            fn_8228ACD0(self, slot, self->local);
            out->stamp = 0;
        } else {
            fn_8234F298(self->session->players, PlayerIndex(self, slot), &b, &a);
            fn_8228ABB8(self, slot, track->data, &b, &a);
            out->stamp = self->session->stamp;
        }
        break;
    default:
        out->pending = 0;
        return;
    }
    out->ready = 1;
    out->pending = 0;
}
