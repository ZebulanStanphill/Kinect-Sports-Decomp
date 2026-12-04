typedef struct Params_82F5DEE0 {
    int mode;
    float speed;
    float axis[3];
    int enabled;
    float bias;
    float limits[4];
} Params_82F5DEE0;

typedef struct Filter_82F5DEE0 {
    int a;
    int b;
    int c;
    int d;
    int e;
    Params_82F5DEE0 requested;
    Params_82F5DEE0 active;
} Filter_82F5DEE0;

void fn_82F5DEE0(Filter_82F5DEE0 *self, const Params_82F5DEE0 *params)
{
    self->a = 1;
    self->b = 1;
    self->c = 1;
    self->d = 2;
    self->e = 2;
    self->requested = *params;
    self->active = *params;
    self->active.axis[0] = self->requested.axis[0] > 3.0f ? 0.0f : 6.0f;
    self->active.axis[1] = self->requested.axis[1] > 3.0f ? 0.0f : 6.0f;
    self->active.axis[2] = self->requested.axis[2] > 3.0f ? 0.0f : 6.0f;
    self->active.bias = self->requested.bias > 0.0f ? -1.5f : 1.5f;
    self->active.speed = self->requested.speed > 100.0f ? 1.0f : 200.0f;
    self->active.enabled = (self->requested.enabled == 0 || self->active.enabled == 1) ? 3 : 0;
    self->active.limits[0] = self->requested.limits[0] < 0.25f ? 0.3f : 0.2f;
    self->active.limits[1] = self->requested.limits[1] < 0.25f ? 0.3f : 0.2f;
    self->active.limits[2] = self->requested.limits[2] < 0.25f ? 0.3f : 0.2f;
    self->active.limits[3] = self->requested.limits[3] < 0.25f ? 0.3f : 0.2f;
    self->active.mode = 0;
}
