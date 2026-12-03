class Target_827E5F38
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void Release(void *handle); /* 0x20 */
};

extern "C" Target_827E5F38 *fn_827DA588(int owner, int key);

struct Base_827E5F38 {
    int pad04[7];
    int owner; /* 0x20 */
    int pad24[12];

    virtual ~Base_827E5F38();
};

struct Object_827E5F38 : Base_827E5F38 {
    int key;      /* 0x54 */
    void *handle; /* 0x58 */

    __forceinline virtual ~Object_827E5F38()
    {
        if (handle != 0) {
            fn_827DA588(owner, key)->Release(handle);
            handle = 0;
        }
    }
};

extern "C" void fn_827E5F38(Object_827E5F38 *self)
{
    self->Object_827E5F38::~Object_827E5F38();
}
