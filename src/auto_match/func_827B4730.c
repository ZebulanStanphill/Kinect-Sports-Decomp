typedef struct Obj_827B4730 {
    char pad[0x64];
    int x;
    int y;
} Obj_827B4730;

extern void fn_827B40F0(Obj_827B4730 *obj, int oldX, int oldY, int x, int y);

void fn_827B4730(Obj_827B4730 *obj, float fx, float fy)
{
    int x = (int)(fx * 256.0f);
    int y = (int)(fy * 256.0f);
    fn_827B40F0(obj, obj->x, obj->y, x, y);
    obj->x = x;
    obj->y = y;
}
