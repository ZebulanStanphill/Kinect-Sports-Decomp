typedef struct Shader_82950048 {
    unsigned int token;
    int pad04;
    void *instructions;
} Shader_82950048;

typedef struct Context_82950048 {
    char pad00[0x104];
    Shader_82950048 *shader;
} Context_82950048;

extern const char lbl_820361D0[];
extern int fn_8294AC48(Context_82950048 *, Shader_82950048 *, const void *, Shader_82950048 **,
                       unsigned int *, unsigned int (*)[4], const unsigned int *, unsigned int, int);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

int fn_82950048(Context_82950048 *self)
{
    unsigned int count = 0;
    unsigned int lanes[4];
    Shader_82950048 *shaders[16];
    unsigned int indices[10][4];
    Shader_82950048 *shader;
    Shader_82950048 *selected;
    Shader_82950048 *primary;
    Shader_82950048 *secondary;
    unsigned int size;
    unsigned int i;
    unsigned int j;
    int status;
    int compare = 1;

    lanes[0] = 0;
    lanes[2] = 2;
    lanes[1] = 1;
    lanes[3] = 3;
    memset(indices, 0xff, sizeof(indices));
    shader = self->shader;
    size = shader->token & 0xfffff;
    status = fn_8294AC48(self, shader, lbl_820361D0, shaders, &count, indices, lanes, size, compare);
    if (status == 0) {
        unsigned int shaderCount = count - 3;
        selected = 0;
        secondary = 0;
        primary = 0;
        j = 0;
        if (shaderCount != 0) {
            do {
                unsigned int kind;
                shader = shaders[j];
                kind = shader->token & 0xfff00000;
                if (kind == 0x50000000) {
                    if (primary != 0 && primary != shader) {
                        return 1;
                    }
                    primary = shader;
                }
                if (kind == 0x20500000) {
                    if (selected != 0 && selected != shader) {
                        return 1;
                    }
                    selected = shader;
                }
                if (kind == 0x10700000) {
                    if (secondary != 0 && secondary != shader) {
                        return 1;
                    }
                    secondary = shader;
                }
                ++j;
            } while (j < shaderCount);
        }
        if ((primary->token & 0xfffff) != size || (selected->token & 0xfffff) != size) {
            return 1;
        }
        for (i = 0; i < size; ++i) {
            if (indices[0][i] != indices[1][i] || indices[0][i] != indices[2][i]) {
                return 1;
            }
        }
        memcpy(self->shader->instructions, selected->instructions, size * 8);
    }
    return status;
}
