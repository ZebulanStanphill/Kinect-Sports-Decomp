typedef struct Cfg_8272CF40 {
    char pad0[0x68];
    unsigned short flags;
} Cfg_8272CF40;

typedef struct Doc_8272CF40 {
    char pad0[0x114];
    int cfg;
} Doc_8272CF40;

typedef struct Def_8272CF40 {
    char pad0[0x50];
    unsigned short flags;
} Def_8272CF40;

typedef struct Target_8272CF40 {
    char pad0[0xb00];
    unsigned int flags;
} Target_8272CF40;

typedef struct Obj_8272CF40 Obj_8272CF40;

typedef struct Vt_8272CF40 {
    void *slots[16];
    Target_8272CF40 *(*get_target)(Obj_8272CF40 *self);
} Vt_8272CF40;

struct Obj_8272CF40 {
    Vt_8272CF40 *vt;
    char pad4[0x98];
    Def_8272CF40 *def;
    Doc_8272CF40 *doc;
    char pada4[0x24];
    unsigned short flags;
};

extern int fn_8279AA48(Doc_8272CF40 *doc);
extern int fn_8279AE60(Doc_8272CF40 *doc, int scroll);
extern int fn_827A0A60(Doc_8272CF40 *doc);

int fn_8272CF40(Obj_8272CF40 *self, int delta)
{
    unsigned char enabled;
    int scroll;
    int max_scroll;
    int clamped;
    Target_8272CF40 *target;

    if ((unsigned char)((self->flags >> 7) & 1) != 0) {
        if (self->doc->cfg != 0) {
            enabled = (unsigned char)((((Cfg_8272CF40 *)self->doc->cfg)->flags >> 1) & 1);
        } else {
            enabled = (unsigned char)((self->def->flags >> 5) & 1);
        }
        if (enabled != 0) {
            scroll = fn_827A0A60(self->doc);
            scroll = scroll - delta;
            clamped = (((unsigned int)scroll >> 31) - 1) & scroll;
            max_scroll = fn_8279AA48(self->doc);
            if (clamped > max_scroll) {
                clamped = fn_8279AA48(self->doc);
            }
            fn_8279AE60(self->doc, clamped);
            target = self->vt->get_target(self);
            if (target != 0) {
                target->flags |= 0x400;
            }
            return 1;
        }
    }
    return 0;
}
