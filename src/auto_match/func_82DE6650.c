typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float values[4];
} __vector4;

extern __vector4 __lvlx(const void *, unsigned int);
extern __vector4 __vspltw(__vector4, unsigned int);

typedef struct Data_82DE6650 {
    const void *data; /* 0x00 */
    int count;        /* 0x04 */
    int stride;       /* 0x08 */
} Data_82DE6650;

extern int fn_82DE52A0(Data_82DE6650 *, float, void *);
extern void fn_82CEBE20(void *, const __vector4 *);

unsigned int fn_82DE6650(const void *data, int stride, int count, float mass, char *out)
{
    unsigned int result = 1;
    if (mass > 0.0f && count >= 1) {
        Data_82DE6650 request;
        float ratio;
        __vector4 scale;
        request.count = count;
        request.stride = stride;
        request.data = data;
        fn_82DE52A0(&request, 0.0f, out);
        ratio = mass / *(float *)(out + 4);
        *(float *)(out + 4) = mass;
        scale = __vspltw(__lvlx(&ratio, 0), 0);
        fn_82CEBE20(out + 0x20, &scale);
        result = 0;
    }
    return result;
}
