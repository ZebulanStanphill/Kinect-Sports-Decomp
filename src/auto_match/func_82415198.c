typedef struct Inner_82415198 {
    int pad[2];
    int value;
} Inner_82415198;
typedef struct Node_82415198 {
    unsigned int kind;
    int pad;
    int data;
} Node_82415198;
typedef struct Self_82415198 {
    int pad;
    Node_82415198 *a;
    Node_82415198 *b;
} Self_82415198;
static __forceinline int IsA10(Self_82415198 *s) { return s->a != 0 && s->a->kind == 10; }
static __forceinline int IsSum10(Self_82415198 *s) { return s->a != 0 && s->b != 0 && s->a->kind + s->b->kind == 10; }
static __forceinline int HasBoth(Self_82415198 *s) { return s->a != 0 && s->b != 0; }
unsigned char fn_82415198(Self_82415198 *self)
{
    if (IsA10(self))
        return self->a->data != 0 && ((Inner_82415198 *)self->a->data)->value != 0;
    if (IsSum10(self))
        return self->b->data != 0;
    return HasBoth(self);
}
