#include <string.h>

struct Configuration_82523548 {
    int channels[4];
    int unused[3];
    int lower;
    int upper;
};

struct Calibration_82523548 {
    int channels[4];
    int unused[3];
    int lower;
    int upper;
};

struct Controller_82523548 {
    void **vtable;
    char pad04[0x1bc];
    int loaded;
    char descriptor[0x1c];
    char buffer[1000];
    char pad5C8[0x3ec];
    int noOwner;
    char pad9B8[8];
    int group;
    char pad9C4[8];
    Calibration_82523548 calibration[2];
    char padA14[0x150];
    bool networked;
    char padB65[0x30e1b];
    void *manager;
};

extern "C" {
Controller_82523548 *fn_8252DAB8(Controller_82523548 *, const Configuration_82523548 *);
void fn_82523B00(Controller_82523548 *);
void fn_82A81AF0(void *, void *, void *);
void fn_82A81C30(void *, void *, void *);
void fn_82A81B88(int, int, void *, void *);
extern void *lbl_821C2FA8[];
}

extern "C" Controller_82523548 *fn_82523548(Controller_82523548 *self, int mode, void *source,
                                          bool networked, const Configuration_82523548 *first,
                                          const Configuration_82523548 *second, void *manager,
                                          int group, void *owner)
{
    Controller_82523548 *base = fn_8252DAB8(self, first);
    base->networked = networked;
    base->group = group;
    base->vtable = lbl_821C2FA8;
    if (first != 0) {
        base->calibration[0].channels[0] = first->channels[0];
        base->calibration[0].channels[1] = first->channels[1];
        base->calibration[0].channels[2] = first->channels[2];
        base->calibration[0].channels[3] = first->channels[3];
        base->calibration[0].lower = first->lower;
        base->calibration[0].upper = first->upper;
    } else {
        self->calibration[0].channels[0] = 0;
        self->calibration[0].channels[1] = 0;
        self->calibration[0].channels[2] = 0;
        self->calibration[0].channels[3] = 0;
        self->calibration[0].lower = 0;
        self->calibration[0].upper = 0;
    }

    int upper = 0;
    if (second != 0) {
        self->calibration[1].channels[0] = second->channels[0];
        self->calibration[1].channels[1] = second->channels[1];
        self->calibration[1].channels[2] = second->channels[2];
        self->calibration[1].channels[3] = second->channels[3];
        self->calibration[1].lower = second->lower;
        upper = second->upper;
    } else {
        self->calibration[1].channels[0] = 0;
        self->calibration[1].channels[1] = 0;
        self->calibration[1].channels[2] = 0;
        self->calibration[1].channels[3] = 0;
        self->calibration[1].lower = 0;
    }
    self->calibration[1].upper = upper;
    self->manager = manager;
    fn_82523B00(self);
    self->noOwner = owner == 0;

    int preset;
    if (mode == 1) {
        fn_82A81AF0(source, self->buffer, self->descriptor);
    } else if (mode == 2) {
        fn_82A81C30(source, self->buffer, self->descriptor);
    } else {
        if (mode == 3) {
            preset = 3;
        } else if (mode == 4) {
            preset = 1;
        } else if (mode == 5) {
            preset = 2;
        } else {
            memset(self->buffer, 0, sizeof(self->buffer));
            return self;
        }
        fn_82A81B88(preset, 1, self->buffer, self->descriptor);
    }
    self->loaded = 1;
    return self;
}
