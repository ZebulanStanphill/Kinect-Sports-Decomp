typedef struct Xform_827F5250 {
    float data[4];
    float tx;
    float ty;
    float tz;
    unsigned char hi : 1;
    unsigned char rotFlags : 3;
    unsigned char posFlags : 4;
    unsigned char pad1d[3];
} Xform_827F5250;

typedef struct Pose_827F5250 {
    char pad[0x34];
    Xform_827F5250 xform;
} Pose_827F5250;

typedef struct Node_827F5250 Node_827F5250;

typedef struct NodeVtbl_827F5250 {
    void *pad[23];
    void (*Prepare)(Node_827F5250 *self);
} NodeVtbl_827F5250;

struct Node_827F5250 {
    NodeVtbl_827F5250 *vtbl;
    char pad4[0x1c];
    unsigned short mode;
    char pad22[0x1e];
    unsigned int flag40;
    char pad44[0x98];
    unsigned char flags;
};

extern Pose_827F5250 *fn_827F3C20(Node_827F5250 *self);
extern Pose_827F5250 *fn_827F3C28(void *input);
extern unsigned short fn_827F3C30(Node_827F5250 *self);
extern void *fn_827F3C48(Node_827F5250 *self, int index);
extern void fn_827F4058(Node_827F5250 *self);
extern void fn_827F4068(Node_827F5250 *self);
extern void fn_827FA918(Pose_827F5250 *pose, Xform_827F5250 *xform);
extern void fn_827FA968(Xform_827F5250 *a, Xform_827F5250 *b, Xform_827F5250 *out);
extern void fn_827FAB20(Xform_827F5250 *a, Xform_827F5250 *b, Xform_827F5250 *out);
extern void *memcpy(void *, const void *, unsigned int);

void fn_827F5250(Node_827F5250 *self)
{
    Xform_827F5250 *out = &fn_827F3C20(self)->xform;

    if (fn_827F3C30(self) == 1) {
        if (out != &fn_827F3C28(fn_827F3C48(self, 0))->xform) {
            *out = fn_827F3C28(fn_827F3C48(self, 0))->xform;
        }
    } else {
        Xform_827F5250 *a = &fn_827F3C28(fn_827F3C48(self, 0))->xform;
        Xform_827F5250 *b = &fn_827F3C28(fn_827F3C48(self, 1))->xform;

        if (out != a && out != b) {
            fn_827F4058(self);
        }
        switch (self->mode) {
        case 0:
            if (self->flag40 != 0 && (self->flags & 0x10) == 0) {
                if (out != a) {
                    *out = *a;
                }
            } else {
                self->vtbl->Prepare(self);
                fn_827FA968(a, b, out);
            }
            break;
        case 1:
            if (self->flag40 != 0 && (self->flags & 0x10) == 0) {
                if (out != a) {
                    *out = *a;
                }
            } else {
                self->vtbl->Prepare(self);
                fn_827FAB20(a, b, out);
            }
            break;
        case 2:
        case 4:
            if ((self->flags & 0x40) == 0) {
                if (out != a) {
                    *out = *a;
                }
            } else {
                self->vtbl->Prepare(self);
                fn_827FA968(a, b, out);
            }
            break;
        case 3:
        case 5:
            if ((self->flags & 0x40) != 0) {
                self->vtbl->Prepare(self);
                fn_827FAB20(a, b, out);
            } else if (out != a) {
                *out = *a;
            }
            break;
        }
    }
    if ((self->flags & 1) != 0) {
        Xform_827F5250 *src = &fn_827F3C28(fn_827F3C48(self, (self->flags >> 1) & 1))->xform;

        fn_827FA918(fn_827F3C20(self), out);
        out->posFlags = src->posFlags;
    }
    if ((self->flags & 4) != 0) {
        Xform_827F5250 *src = &fn_827F3C28(fn_827F3C48(self, (self->flags >> 3) & 1))->xform;

        out->tx = src->tx;
        out->ty = src->ty;
        out->tz = src->tz;
        out->rotFlags = src->rotFlags;
    }
    fn_827F4068(self);
}
