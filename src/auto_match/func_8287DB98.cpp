// Reset a record's vectors, status fields, and timestamps for a new session.
// The scalar vectors retain the original Visual C++ erase behavior. The
// unresolved candidate reaches 99.910446% with /O2; the configured /O1 remains
// in use until an exact match permits changing the optimization flag.
#include <vector>
struct System_8287DB98 {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual unsigned __int64 vf0C();
};
typedef std::vector<float> FloatVector_8287DB98;
static void reset_vector(FloatVector_8287DB98 *v) { v->erase(v->begin(), v->end()); }
struct Record_8287DB98 {
    unsigned char flag; char pad0[3]; int id; int count, state;
    FloatVector_8287DB98 samples;
    float scale; int a24, a28; char pad2C[0x18]; int a44;
    char pad48[0x18]; int a60;
    FloatVector_8287DB98 v64, v74;
    float a84, a88; int a8C, a90; float a94;
    unsigned __int64 a98, aA0;
    int aA8; unsigned __int64 aB0, aB8;
    float aC0; int padC4, aC8;
    FloatVector_8287DB98 vCC;
    float aDC; int aE0;
};
struct Object_8287DB98 { char pad[0x114]; unsigned int first, last; };
extern "C" {
System_8287DB98 *fn_825089A0();
extern float lbl_82022FCC, lbl_82022FD0, lbl_82002C5C;
void fn_8287D600(FloatVector_8287DB98 *, const float *);
void fn_8287DB98(Object_8287DB98 *self, Record_8287DB98 *record, unsigned char flag, int id)
{
    record->flag = flag; record->id = id;
    record->count = 0; record->state = 0;
    reset_vector(&record->samples);
    int count = 2;
    float initial = lbl_82022FCC;
    do { float value = initial; fn_8287D600(&record->samples, &value); } while (--count);
    record->a60 = 0; record->a24 = 0; record->a44 = 0; record->a28 = 0;
    record->scale = lbl_82022FD0; reset_vector(&record->v64);
    reset_vector(&record->v74);
    record->a8C = 0; record->a90 = 0; record->a88 = 0.0f; record->a84 = 0.0f;
    if (record->flag != 0) record->a94 = 0.0f;
    else { unsigned int first = self->first; unsigned int delta = self->last - first;
        float ffirst = (float)first; float fdelta = (float)delta;
        record->a94 = fdelta * lbl_82002C5C + ffirst; }
    record->a98 = fn_825089A0()->vf0C();
    record->aA0 = 0; record->aA8 = 0;
    record->aB0 = fn_825089A0()->vf0C();
    record->aB8 = fn_825089A0()->vf0C(); record->aC0 = 0.0f;
    record->aC8 = 0;
    reset_vector(&record->vCC);
    record->aDC = 0.0f; record->aE0 = 0;
}
}
