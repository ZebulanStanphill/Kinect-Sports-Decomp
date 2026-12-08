typedef struct Query_822F5830 Query_822F5830;

typedef struct QueryTable_822F5830 {
    void *unused[15];
    unsigned int (*query)(Query_822F5830 *self);
} QueryTable_822F5830;

struct Query_822F5830 {
    QueryTable_822F5830 *vtable;
};

typedef struct Context_822F5830 {
    char padding[0x2e0];
    Query_822F5830 *query;
    char padding2[0x558];
    float *values; /* 0x83c */
    int unused;
    int index; /* 0x844 */
} Context_822F5830;

typedef struct Object_822F5830 {
    char padding[0x10];
    Context_822F5830 *context;
} Object_822F5830;

typedef struct State_822F5830 {
    char padding[0x188];
    int active;
    char padding2[0xe0];
    float fraction; /* 0x26c */
} State_822F5830;

extern const float lbl_821CA45C[2];
extern float fn_82539560(float value, float minimum, float maximum, float start, float end);

float fn_822F5830(Object_822F5830 *self, State_822F5830 *state)
{
    Query_822F5830 *query = self->context->query;
    int index = self->context->index;
    unsigned int result;
    if (query != 0) {
        Query_822F5830 *object = query;
        result = object->vtable->query(object);
    } else {
        result = 0;
    }
    if (result == 0) {
        float *values = self->context->values;
        return fn_82539560(state->fraction, values[0x69], lbl_821CA45C[1], 0.0f, values[index + 0x6a]);
    } else {
        int offset = index + 0x6f;
        float *values = self->context->values;
        if (state->active == 0) {
            offset = index + 0x74;
        }
        return values[offset];
    }
}
