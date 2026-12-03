extern "C" void fn_827DC8B8(void *self);
extern "C" void fn_827E0B50(void *self);

struct Table_827DF520 {
    char data[0x1c];

    ~Table_827DF520()
    {
        fn_827DC8B8(this);
    }
};

struct List_827DF520 {
    char data[0x78];

    ~List_827DF520()
    {
        fn_827E0B50(this);
    }
};

struct Obj_827DF520 {
    List_827DF520 first;  /* 0x000 */
    List_827DF520 second; /* 0x078 */
    List_827DF520 third;  /* 0x0f0 */
    Table_827DF520 table; /* 0x168 */

    ~Obj_827DF520();
};

Obj_827DF520::~Obj_827DF520()
{
}
