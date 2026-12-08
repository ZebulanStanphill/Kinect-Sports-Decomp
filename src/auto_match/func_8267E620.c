typedef struct Range_8267E620 {
    int pad0;
    int end;
    int position;
} Range_8267E620;

int fn_8267E620(Range_8267E620 *self)
{
    return self->end - self->position > 0;
}
