typedef struct Node_82FB3C80 {
    char pad0[0x3c];
    char children[4]; /* 0x3c */
} Node_82FB3C80;

/* The node is embedded at +4 of a reference-counted object (count at +0x2c). */
typedef struct Object_82FB3C80 {
    char pad0[0x2c];
    int refs; /* 0x2c */
} Object_82FB3C80;

extern void fn_82FA9050(Node_82FB3C80 *self, int arg);
extern void fn_82FAD148(void *children);
extern void fn_82FA9208(Object_82FB3C80 *obj);

void fn_82FB3C80(Node_82FB3C80 *self, int arg)
{
    Object_82FB3C80 *obj = (Object_82FB3C80 *)((char *)self - 4);
    obj->refs++;
    fn_82FA9050(self, arg);
    fn_82FAD148(self->children);
    fn_82FA9208(obj);
}
