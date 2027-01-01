typedef struct {
    unsigned token, reserved, *indices;
    char pad[0x30];
    void *location;
} Read_829A4190;

typedef struct {
    unsigned id, type;
} Source_829A4190;

typedef struct {
    char pad0[0x14];
    Source_829A4190 **sources;
    char pad18[0x34];
    unsigned count;
    char pad50[0x38];
    unsigned type;
    char pad8c[0x3e];

    union {
        unsigned short version;

        struct {
            unsigned char major, minor;
        } parts;
    } model;

    char padcc[0x158];
    unsigned pending;
    char pad228[8];
    Read_829A4190 **previous, **reads;
} Shader_829A4190;

extern void fn_8265C990(void *, unsigned);
extern int fn_829A0220(Shader_829A4190 *, Read_829A4190 **, unsigned, Read_829A4190 **, int);
extern int fn_8299FC30(Shader_829A4190 *, Read_829A4190 **, unsigned, Read_829A4190 **);
extern void fn_82975B00(Shader_829A4190 *, void *, int, const char *, ...);
extern void *memset(void *, int, unsigned);
#define FAIL ((int)0x80004005)

static __forceinline Read_829A4190 *Take(Read_829A4190 **slot)
{
    Read_829A4190 *value = *slot;
    *slot = 0;
    return value;
}

int fn_829A4190(Shader_829A4190 *shader)
{
    Read_829A4190 *slots[4], *dependent[4];
    unsigned i, n;
    int result, reported = 0;
    if (shader->count != 4)
        return FAIL;
    n = 0;
    memset(slots, 0, sizeof slots);
    memset(dependent, 0, sizeof dependent);
    for (i = 0; i < shader->count; i++) {
        if (shader->reads[i] && shader->reads[i]->token) {
            Read_829A4190 *read = shader->reads[i];
            if ((shader->reads[i]->token & 0xfff00000) != 0x72100000) {
                unsigned index = 0, type;
                if ((shader->reads[i]->token & 0xfff00000) != 0x11000000)
                    index = read->token & 0xfffff;
                type = shader->sources[shader->reads[i]->indices[index]]->type;
                if (type == shader->type) {
                    read = Take(&shader->reads[i]);
                    dependent[n++] = read;
                } else {
                    read = Take(&shader->reads[i]);
                    slots[i] = read;
                }
            } else {
                read = Take(&shader->reads[i]);
                slots[i] = read;
            }
        }
    }
    for (i = 0; i < shader->count; i++) {
        if (shader->previous[i] && shader->previous[i]->token &&
            (shader->previous[i]->token & 0xfff00000) != 0x72100000) {
            if (slots[i]) {
                result = FAIL;
                goto failed;
            }
            slots[i] = Take(&shader->previous[i]);
        }
    }
    if (shader->model.version > 0x101) {
        result = fn_829A0220(shader, dependent, n, slots, 1);
        if (result < 0)
            goto failed;
    }
    result = fn_829A0220(shader, dependent, n, slots, 2);
    if (result < 0)
        goto failed;
    result = fn_829A0220(shader, dependent, n, slots, 3);
    if (result < 0)
        goto failed;
    result = fn_8299FC30(shader, dependent, n, slots);
    if (result < 0)
        goto failed;
    for (i = 0; i < shader->count; i++) {
        if (dependent[i]) {
            result = FAIL;
            fn_82975B00(shader, dependent[i]->location, 0x11ab,
                        "cannot map this dependent texture read to ps_1_%i", shader->model.parts.minor);
            reported = 1;
        }
    }
    if (result != FAIL) {
        for (i = 0; i < shader->count; i++)
            shader->reads[i] = slots[i];
        fn_8265C990(shader->previous, 0x24810000);
        shader->previous = 0;
        shader->pending = 0;
        result = 0;
    }
    if (result >= 0)
        return result;
failed:
    for (i = 0; i < shader->count; i++) {
        /* The original error path walks the slots without touching them. */
    }
    if (!reported)
        fn_82975B00(
            shader, 0, 0x11ab,
            "shader cannot compile to a ps_1_%i shader because this model can't match all the dependent "
            "texture read(s) this shader requires",
            shader->model.parts.minor);
    return result;
}
