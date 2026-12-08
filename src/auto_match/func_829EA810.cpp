#include <string.h>

struct Vector_829EA810;
struct Allocator_829EA810;
struct Weights_829EA810;

extern "C" {
extern const float lbl_8200D8C4;
extern const float lbl_8315C860[];

/* statically linked CRT ceil and floor */
double fn_82F6B2A8(double x);
double fn_82F68918(double x);
unsigned int fn_829EE5F8(unsigned int a, unsigned int b);
int fn_829EE4F0(void *self, unsigned int up, unsigned int down);
int fn_829EA248(Vector_829EA810 *vector, unsigned int count);
Weights_829EA810 *fn_829E9888(Weights_829EA810 *weights);
float fn_829E9C08(float distance, const float *window);
int fn_829EE088(Weights_829EA810 *weights, int count, int active, const float *initial);
void fn_829EE1D8(void *self, unsigned int phase, int start, Weights_829EA810 *weights);
void fn_829EC0C0(Allocator_829EA810 *allocator);
void fn_829E9CB0(Vector_829EA810 *vector);
}

struct Vector_829EA810 {
    void *base;
    float *first;
    float *last;
    float *end;

    Vector_829EA810() : base(0), first(0), last(0), end(0)
    {
    }
    ~Vector_829EA810()
    {
        fn_829E9CB0(this);
    }
};

struct Allocator_829EA810 {
    void *vtbl;
    int unk4;
    void *buffer;
    int unkC;
    int unk10;

    ~Allocator_829EA810()
    {
        fn_829EC0C0(this);
    }
};

struct Weights_829EA810 {
    int status;                   /* 0x00 */
    Allocator_829EA810 allocator; /* 0x04 */
    float *weights;               /* 0x18 */
    int count;                    /* 0x1c */
    int active;                   /* 0x20 */

    Weights_829EA810()
    {
        fn_829E9888(this);
    }
};

extern "C" int fn_829EA810(void *self, unsigned int inputRate, unsigned int outputRate)
{
    unsigned int divisor = fn_829EE5F8(inputRate, outputRate);
    unsigned int down = inputRate / divisor;
    unsigned int up = outputRate / divisor;
    float upScale = (float)up;
    float ratio = (float)down / upScale;

    if (ratio < 1.0f) {
        ratio = 1.0f;
    }
    float width = ratio * lbl_8200D8C4;
    Vector_829EA810 table;
    int hr = fn_829EE4F0(self, up, down);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829EA248(&table, 1 - (int)(width * -2.0f));
    if (hr < 0) {
        return hr;
    }
    Weights_829EA810 weights;
    float *coefficients = table.first;
    for (unsigned int phase = 0; phase < up; phase++) {
        float center = (float)(phase * down) / upScale;
        int start;
        int count;

        if (phase == 0 && ratio == 1.0f) {
            coefficients[0] = 1.0f;
            start = 0;
            count = 1;
        } else {
            start = (int)(float)fn_82F6B2A8(center - width);
            count = (int)(float)fn_82F68918(center + width) - start + 1;
            float sum = 0.0f;
            int i;
            for (i = 0; i < count; i++) {
                coefficients[i] = fn_829E9C08(((float)(i + start) - center) * (1.0f / ratio), lbl_8315C860);
                sum += coefficients[i];
            }
            for (i = 0; i < count; i++) {
                coefficients[i] *= 1.0f / sum;
            }
        }
        hr = fn_829EE088(&weights, count, 0, 0);
        if (hr < 0) {
            return hr;
        }
        memcpy(weights.weights, coefficients, weights.count * 4);
        fn_829EE1D8(self, phase, start, &weights);
    }
    return hr;
}
