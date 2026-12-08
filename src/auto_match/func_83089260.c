typedef struct Elem20_83089260 {
    int v[8];
} Elem20_83089260;

typedef struct Elem30_83089260 {
    int v[12];
} Elem30_83089260;

typedef struct Elem50_83089260 {
    int v[20];
} Elem50_83089260;

typedef struct Batch_83089260 {
    unsigned char kind;
    char pad1[0x1f];
    union {
        struct {
            int count;
            Elem30_83089260 *items;
            int total;
        } k4;
        struct {
            int pad20;
            int count;
            Elem20_83089260 *items;
            int total;
        } k1;
        struct {
            int pad20[4];
            int count;
            Elem50_83089260 *items;
            int total;
        } k3;
        struct {
            int pad20[5];
            int count;
            Elem30_83089260 *items;
            int total;
        } k0;
    } u;
    int tail[16];
} Batch_83089260;

int fn_83089260(void *self, void *unused, Batch_83089260 *source, Batch_83089260 *taken)
{
    int *d = (int *)taken;
    int *s = (int *)source;
    int i;

    for (i = 0; i < 32; i += 4) {
        d[i] = s[i];
        d[i + 1] = s[i + 1];
        d[i + 2] = s[i + 2];
        d[i + 3] = s[i + 3];
    }
    switch (source->kind) {
    case 3:
        if (source->u.k3.total > source->u.k3.count) {
            taken->u.k3.total = source->u.k3.count;
            source->u.k3.items += source->u.k3.count;
            source->u.k3.total -= source->u.k3.count;
            return 1;
        }
        break;
    case 4:
        if (source->u.k4.total > source->u.k4.count) {
            taken->u.k4.total = source->u.k4.count;
            source->u.k4.items += source->u.k4.count;
            source->u.k4.total -= source->u.k4.count;
            return 1;
        }
        break;
    case 0:
        if (source->u.k0.total > source->u.k0.count) {
            taken->u.k0.total = source->u.k0.count;
            source->u.k0.items += source->u.k0.count;
            source->u.k0.total -= source->u.k0.count;
            return 1;
        }
        break;
    case 1:
        if (source->u.k1.total > source->u.k1.count) {
            taken->u.k1.total = source->u.k1.count;
            source->u.k1.total -= source->u.k1.count;
            source->u.k1.items += source->u.k1.count;
            return 1;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
