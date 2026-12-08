typedef struct Shader_8266F1B0 {
    char pad0[4];
    unsigned int flags; /* 0x04 */

    union {
        const char *direct;
        const char **indirect;
    } name; /* 0x08 */

    char padC[0xc];
    double x; /* 0x18 */
    char pad20[8];
    double y; /* 0x28 */
    char pad30[8];
    double sx; /* 0x38 */
    char pad40[8];
    double sy; /* 0x48 */
} Shader_8266F1B0;

typedef float Matrix_8266F1B0[4][4];

extern int fn_82526C70(char *buffer, int size, const char *format, ...);
extern int fn_82851760(char *self, void *key, int index, void *output);
extern void fn_82851858(void *result, void *output);
extern void fn_8280B240(float *matrix, float x, float y, float z);
extern void fn_8280B398(const float (*src)[4], float (*dst)[4], float sx, float sy, float sz);
extern void fn_8280CD18(const Matrix_8266F1B0 *src, Matrix_8266F1B0 *dst);

void fn_8266F1B0(char *self, unsigned int byteOffset, Shader_8266F1B0 *shader, float width, float height)
{
    void *found;
    Matrix_8266F1B0 ****holder;
    Matrix_8266F1B0 translation;
    Matrix_8266F1B0 transform;
    char name[128];
    double x;
    double y;
    double sx;
    double sy;

    fn_82526C70(name, sizeof(name), "shader_%s",
                (unsigned char)(shader->flags >> 6) & 1 ? *shader->name.indirect : shader->name.direct);
    x = shader->x;
    y = shader->y;
    sx = shader->sx;
    sy = shader->sy;
    if (fn_82851760(self, name, 0, &found)) {
        Matrix_8266F1B0 **matrices;
        fn_82851858(found, &holder);
        matrices = **holder;
        if (*(Matrix_8266F1B0 **)((char *)matrices + byteOffset) != 0) {
            float iy = 1.0f / height;
            float ix = 1.0f / width;
            fn_8280B240(translation[0], (float)x * ix, (float)y * iy, 0.0f);
            fn_8280B398(translation, transform, (float)sx * ix, (float)sy * iy, 0.0f);
            fn_8280CD18(&transform, *(Matrix_8266F1B0 **)((char *)matrices + byteOffset));
        }
    }
}
