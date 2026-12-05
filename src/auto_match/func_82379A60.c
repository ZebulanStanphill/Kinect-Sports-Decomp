/* The float table at 0x831D1BD0 is split under a mistaken __vmx@ constant name; the alias file
   maps this name onto it. */

typedef struct Obj_82379A60 {
    char pad0[0x124];
    unsigned int mode;
} Obj_82379A60;

extern float Tuning_831D1BD0[];

float fn_82379A60(Obj_82379A60 *obj)
{
    switch (obj->mode) {
    case 0:
        return Tuning_831D1BD0[11];
    case 1:
        return Tuning_831D1BD0[12];
    case 2:
        return Tuning_831D1BD0[13];
    default:
        return 0.0f;
    }
}
