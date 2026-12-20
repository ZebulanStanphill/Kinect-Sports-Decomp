typedef struct Table_825C2DC0 {
    int width, height, count;
    float min, max;

    struct {
        float factor, other;
    } entries[];
} Table_825C2DC0;

typedef struct Input_825C2DC0 {
    char pad[0xa0];
    float value;
    char padA4[0xc];
    int index;
    float scale;
} Input_825C2DC0;

extern const float ltcg_pool_0_0f;
extern const float lbl_821954B0[];
extern const float lbl_821CA45C[];
extern float fn_82539560(float, float, float, float, float);

float fn_825C2DC0(Table_825C2DC0 **owner, Input_825C2DC0 *input, int column)
{
    int index = input->index;
    float result;
    if (index == -2)
        return ltcg_pool_0_0f;
    {
        Table_825C2DC0 *table = *owner;
        float factor = table->entries[table->width * index + column].factor;
        result = ltcg_pool_0_0f;
        if (factor != result) {
            if (index < table->count)
                factor = fn_82539560(input->value * lbl_821954B0[104], table->min, table->max, ltcg_pool_0_0f,
                                     lbl_821CA45C[1]) *
                         factor;
            result = input->scale * factor;
        }
    }
    return result;
}
