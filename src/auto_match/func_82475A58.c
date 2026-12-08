#include "xdk/vectorintrinsics.h"

typedef struct R_82529A38 R_82529A38;
typedef struct P2_82529A38 P2_82529A38;
typedef struct P3_82529A38 P3_82529A38;

typedef struct Result_82475A58 {
    R_82529A38 *value;
    float time;
} Result_82475A58;

typedef struct Owner_82475A58 {
    char pad00[0x50];
    int type; /* 0x50 */
} Owner_82475A58;

typedef struct Descriptor_82475A58 {
    char pad00[0x4b];
    unsigned char key[0x84 - 0x4b]; /* 0x4b */
    int type;                       /* 0x84 */
    char pad88[0x98 - 0x88];
    float position[3]; /* 0x98 */
    float rotation[4]; /* 0xa4 */
} Descriptor_82475A58;

typedef struct Pair_82475A58 {
    Descriptor_82475A58 *descriptor;
    void *reference;
} Pair_82475A58;

extern Pair_82475A58 *fn_82461E68(Pair_82475A58 *, int);
extern unsigned int fn_82587AC0(const unsigned char *);
extern R_82529A38 *fn_82529A38(int, P2_82529A38 *, P3_82529A38 *);
extern void fn_8252AFE0(R_82529A38 *, float);
extern void fn_8265CAA0(int);
extern int fn_8251FA58(void *);
extern const float lbl_821CA45C[2];

void fn_82475A58(Owner_82475A58 *self, Result_82475A58 *result, __vector4 position, int id)
{
    Pair_82475A58 pair;
    Descriptor_82475A58 *descriptor;
    float *out;
    R_82529A38 *value;
    float one;
    float zero;

    fn_82461E68(&pair, id);
    descriptor = pair.descriptor;
    out = descriptor->position;
    __stvewx(__vspltw(position, 0), out, 0);
    __stvewx(__vspltw(position, 1), out, 4);
    __stvewx(__vspltw(position, 2), out, 8);
    one = lbl_821CA45C[1];
    zero = 0.0f;
    descriptor->rotation[0] = zero;
    descriptor->rotation[1] = zero;
    descriptor->rotation[2] = zero;
    descriptor->rotation[3] = one;
    descriptor->type = self->type;
    value = fn_82529A38(fn_82587AC0(descriptor->key), (P2_82529A38 *)descriptor, 0);
    result->time = zero;
    result->value = value;
    fn_8252AFE0(value, zero);
    fn_8265CAA0((int)descriptor);
    if (pair.reference != 0) {
        fn_8251FA58(pair.reference);
    }
}
