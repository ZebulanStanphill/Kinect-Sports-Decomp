#include <string.h>

void fn_82E6D500(float *input, float *output, const float *feedForward, const float *feedBack,
                 float *inputHistory, float *outputHistory, int count, int order, float *energies,
                 int blockSize)
{
    float energy;
    float sum;
    int mask;
    int block;
    int i;
    int k;

    energy = 0.0f;
    mask = blockSize - 1;
    memcpy(input - order + 1, inputHistory, (order - 1) * sizeof(float));
    memcpy(output - order + 1, outputHistory, (order - 1) * sizeof(float));
    output[0] = 0.0f;
    block = 0;
    for (i = 0; i < count; i++) {
        sum = input[i] * feedForward[0];
        for (k = order - 1; k > 0; k--) {
            sum += input[i - k] * feedForward[k] - feedBack[k] * output[-k];
            output[-k] = output[-k + 1];
        }
        output[-1] = sum;
        energy += sum * sum;
        if (((i + 1) & mask) == 0) {
            energies[block * 4] = energy;
            block++;
            energy = 0.0f;
        }
    }
    memcpy(inputHistory, input + count - order + 1, (order - 1) * sizeof(float));
    memcpy(outputHistory, output - order + 1, (order - 1) * sizeof(float));
}
