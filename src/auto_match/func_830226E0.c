typedef struct Pose_830226E0 {
    float *data;
    char pad04[8];
    unsigned short count;
    float coefficients[14];
} Pose_830226E0;

typedef struct Blend_830226E0 {
    Pose_830226E0 *source;
    char pad04[8];
    float weight;
} Blend_830226E0;

extern void fn_83022530(Blend_830226E0 *blend, float *dst, float *src, float base, float step);

void fn_830226E0(Blend_830226E0 *blend, const Pose_830226E0 *pose)
{
    fn_83022530(blend, pose->data, blend->source->data, pose->coefficients[8],
                (pose->coefficients[0] - pose->coefficients[8]) * blend->weight);
    fn_83022530(blend, pose->data + pose->count, blend->source->data + blend->source->count,
                pose->coefficients[9], (pose->coefficients[1] - pose->coefficients[9]) * blend->weight);
}
