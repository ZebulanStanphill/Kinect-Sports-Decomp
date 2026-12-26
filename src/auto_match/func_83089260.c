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
    const unsigned int *s = (const unsigned int *)source;
    unsigned int *d = (unsigned int *)taken;
    int i = (int)sizeof(Batch_83089260) / 16;

    do {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d += 4;
        s += 4;
    } while (--i);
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
