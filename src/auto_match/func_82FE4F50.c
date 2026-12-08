typedef struct DelayLine_82FE4F50 {
    unsigned int length;
    float *buffer;
    unsigned int position;
} DelayLine_82FE4F50;

typedef struct DampFilter_82FE4F50 {
    float state;
    float gain;
    float damping;
} DampFilter_82FE4F50;

typedef struct Reverb_82FE4F50 {
    DelayLine_82FE4F50 lines[4];
    DampFilter_82FE4F50 filters[4];
} Reverb_82FE4F50;

extern float lbl_8217BA98;

void fn_82FE4F50(Reverb_82FE4F50 *reverb, const float *input, float *output, unsigned int count)
{
    DelayLine_82FE4F50 *line0 = &reverb->lines[0];
    DelayLine_82FE4F50 *line1 = &reverb->lines[1];
    DelayLine_82FE4F50 *line2 = &reverb->lines[2];
    DelayLine_82FE4F50 *line3 = &reverb->lines[3];
    DampFilter_82FE4F50 *filter0 = &reverb->filters[0];
    DampFilter_82FE4F50 *filter1 = &reverb->filters[1];
    DampFilter_82FE4F50 *filter2 = &reverb->filters[2];
    DampFilter_82FE4F50 *filter3 = &reverb->filters[3];
    unsigned int position0 = line0->position;
    float state0 = filter0->state;
    unsigned int position1 = line1->position;
    float state1 = filter1->state;
    unsigned int position2 = line2->position;
    float state2 = filter2->state;
    unsigned int position3 = line3->position;
    float state3 = filter3->state;
    unsigned int i;

    for (i = 0; i < count; i++) {
        float sample = *input++;
        float mix;

        state0 = filter0->gain * line0->buffer[position0] - state0 * filter0->damping;
        state1 = filter1->gain * line1->buffer[position1] - filter1->damping * state1;
        state2 = filter2->gain * line2->buffer[position2] - filter2->damping * state2;
        state3 = line3->buffer[position3] * filter3->gain - filter3->damping * state3;
        mix = (state3 + state2 + state1 + state0) * -0.5f;
        *output = state0 - state1 + state2 - state3 + *output;
        output++;
        line0->buffer[position0] = state1 + mix + sample;
        line1->buffer[position1] = state2 + mix + sample;
        line2->buffer[position2] = state3 + mix + sample;
        line3->buffer[position3] = state0 + mix + sample;
        position0 = position0 + 1 != line0->length ? position0 + 1 : 0;
        position1 = position1 + 1 != line1->length ? position1 + 1 : 0;
        position2 = position2 + 1 != line2->length ? position2 + 1 : 0;
        position3 = position3 + 1 != line3->length ? position3 + 1 : 0;
    }
    line0->position = position0;
    line1->position = position1;
    line2->position = position2;
    line3->position = position3;
    filter1->state = state1 + lbl_8217BA98 - lbl_8217BA98;
    filter2->state = state2 + lbl_8217BA98 - lbl_8217BA98;
    filter3->state = state3 + lbl_8217BA98 - lbl_8217BA98;
    filter0->state = state0 + lbl_8217BA98 - lbl_8217BA98;
}
