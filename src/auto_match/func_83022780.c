typedef struct Pose_83022780 {
    float *data;
    char pad04[8];
    unsigned short count;
    float coefficients[14];
} Pose_83022780;

typedef struct Blend_83022780 {
    Pose_83022780 *source;
    char pad04[8];
    float weight;
} Blend_83022780;

extern void fn_83023180(float *dst, const float *src, float t);
extern void fn_83022530(Blend_83022780 *blend, float *dst, float *src, float base, float step);

void fn_83022780(Blend_83022780 *blend, const Pose_83022780 *pose)
{
    float parts[12];

    fn_83023180(parts, pose->coefficients, blend->weight);
    fn_83022530(blend, pose->data, blend->source->data, parts[0], parts[1]);
    fn_83022530(blend, pose->data + pose->count, blend->source->data + blend->source->count, parts[2],
                parts[3]);
    fn_83022530(blend, pose->data + pose->count * 2, blend->source->data + blend->source->count * 2, parts[4],
                parts[5]);
    fn_83022530(blend, pose->data + pose->count * 5, blend->source->data + blend->source->count * 5, parts[6],
                parts[7]);
    fn_83022530(blend, pose->data + pose->count * 3, blend->source->data + blend->source->count * 3, parts[8],
                parts[9]);
    fn_83022530(blend, pose->data + pose->count * 4, blend->source->data + blend->source->count * 4,
                parts[10], parts[11]);
}
