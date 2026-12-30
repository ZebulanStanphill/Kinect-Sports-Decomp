extern void *memset(void *dst, int val, unsigned int size);

typedef struct Key_83002890 {
    float value0; /* 0x0 */
    float value1; /* 0x4 */
    int pad8;     /* 0x8 */
} Key_83002890;

typedef struct Track_83002890 {
    Key_83002890 *keys; /* 0x0 */
    int count;          /* 0x4 */
    int pad8;           /* 0x8 */
} Track_83002890;

typedef struct Resource_83002890 Resource_83002890;

typedef struct ResourceVtbl_83002890 {
    void *slot0;
    void *slot4;
    void (*release)(Resource_83002890 *self); /* 0x8 */
} ResourceVtbl_83002890;

struct Resource_83002890 {
    ResourceVtbl_83002890 *vtbl; /* 0x00 */
    char pad4[0xc];
    float bounds[4];          /* 0x10 */
    Track_83002890 tracks[4]; /* 0x20 */
    char pad50[0xc];
    unsigned char trackIdx0; /* 0x5c */
    unsigned char trackIdx1; /* 0x5d */
    unsigned char trackIdx2; /* 0x5e */
    unsigned char trackIdx3; /* 0x5f */
    unsigned char pad60;
    unsigned char hasBounds : 1; /* 0x61 */
};

typedef struct Binding_83002890 {
    char pad0[0x8];
    int field_08;           /* 0x8 */
    int id;                 /* 0xc */
    unsigned char field_10; /* 0x10 */
    char pad11[0x20];
    unsigned char field_31; /* 0x31 */
} Binding_83002890;

typedef struct Node_83002890 Node_83002890;

struct Node_83002890 {
    char pad0[0x10];
    Node_83002890 *parent; /* 0x10 */
    char pad14[0x29];
    unsigned char flags; /* 0x3d */
    char pad3e[0x24];
    unsigned short field_62;   /* 0x62 */
    Binding_83002890 *binding; /* 0x64 */
};

typedef struct Out_83002890 {
    float field_00;         /* 0x00 */
    int field_04;           /* 0x04 */
    unsigned char field_08; /* 0x08 */
    unsigned char field_09; /* 0x09 */
    unsigned char field_0a; /* 0x0a */
    unsigned char field_0b; /* 0x0b */
    float bounds[4];        /* 0x0c */
    float field_1c;         /* 0x1c */
    float field_20;         /* 0x20 */
    float field_24;         /* 0x24 */
    float field_28;         /* 0x28 */
} Out_83002890;

typedef struct Manager_83002890 {
    char pad0[0xfe0];
    char resources[4]; /* 0xfe0 */
} Manager_83002890;

extern Manager_83002890 *lbl_832642E0;
extern Resource_83002890 *fn_82FAB9C0(void *table, int id);

static __forceinline Track_83002890 *GetTrack(Resource_83002890 *res, unsigned char idx)
{
    return idx != 0xff ? &res->tracks[idx] : 0;
}

int fn_83002890(Node_83002890 *start, Out_83002890 *out)
{
    Node_83002890 *cur;

    memset(out, 0, sizeof(Out_83002890));
    if (start != 0) {
        do {
            cur = start;
            start = start->parent;
            if (cur->binding != 0) {
                break;
            }
            if ((cur->flags & 1) != 0) {
                break;
            }
        } while (start != 0);

        if (cur->binding != 0) {
            Binding_83002890 *binding = cur->binding;
            Resource_83002890 *res;

            out->field_04 = binding->field_08;
            out->field_08 = binding->field_31;
            out->field_09 = binding->field_10;
            res = fn_82FAB9C0(lbl_832642E0->resources, cur->binding->id);
            if (res != 0) {
                Track_83002890 *track;

                out->field_0a = 1;
                out->field_0b = res->hasBounds;
                if (res->hasBounds) {
                    out->bounds[0] = res->bounds[0];
                    out->bounds[1] = res->bounds[1];
                    out->bounds[2] = res->bounds[2];
                    out->bounds[3] = res->bounds[3];
                }
                track = GetTrack(res, res->trackIdx0);
                out->field_1c = track->keys[track->count - 1].value0;
                out->field_20 = track->keys[track->count - 1].value1;
                track = GetTrack(res, res->trackIdx1);
                if (track != 0) {
                    out->field_24 = track->keys[track->count - 1].value1;
                }
                track = GetTrack(res, res->trackIdx3);
                if (track != 0) {
                    out->field_28 = track->keys[track->count - 1].value1;
                }
                res->vtbl->release(res);
            }
        } else {
            out->field_04 = 1;
        }

        out->field_00 = (float)cur->field_62 * 0.01f;
        return 1;
    }
    return 15;
}
