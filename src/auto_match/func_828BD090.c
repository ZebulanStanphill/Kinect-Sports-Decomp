extern int fn_828E9D90(void *);
extern int fn_828E9DA8(void *);
extern unsigned int fn_828E9FF8(void *, int);

typedef struct Output_828BD090 {
    int padding;
    int kind;
    float value;
} Output_828BD090;

typedef union NumberBits_828BD090 {
    unsigned int bits;
    float value;
} NumberBits_828BD090;

void fn_828BD090(void *self, void *context, void *stream, Output_828BD090 *out)
{
    unsigned int bits;
    int end = fn_828E9DA8(stream);
    int position = fn_828E9D90(stream);
    if (end - position >= 32) {
        bits = fn_828E9FF8(stream, 32);
    } else {
        bits = 0;
    }
    if (out != 0) {
        NumberBits_828BD090 decoded;
        decoded.bits = bits;
        {
            int *pKind = &out->kind;
            *pKind = 5;
        }
        out->value = decoded.value;
    }
}
