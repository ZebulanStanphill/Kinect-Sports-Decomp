extern "C" {
void fn_82897D88(void *);
void fn_8288B338(void *);
}

class MemA_8223BC88
{
  public:
    virtual __forceinline ~MemA_8223BC88()
    {
        fn_82897D88(this);
    }

    char pad[0x54];
};

class MemB_8223BC88
{
  public:
    virtual __forceinline ~MemB_8223BC88()
    {
        fn_82897D88(this);
    }

    char pad[0x5c];
};

class MemC_8223BC88
{
  public:
    virtual __forceinline ~MemC_8223BC88()
    {
        fn_82897D88(this);
    }

    char pad[0x54];
};

class MemD_8223BC88
{
  public:
    virtual __forceinline ~MemD_8223BC88()
    {
        fn_82897D88(this);
    }

    char pad[0x54];
};

class Base_8223BC88
{
  public:
    virtual __forceinline ~Base_8223BC88()
    {
        fn_8288B338(this);
    }

    char pad[0x30];
};

class Role_8223BC88 : public Base_8223BC88
{
  public:
    virtual __forceinline ~Role_8223BC88()
    {
    }

    MemD_8223BC88 m34;
    MemC_8223BC88 m8c;
    MemB_8223BC88 me4;
    MemA_8223BC88 m144, m19c, m1f4, m24c, m2a4;
};

extern "C" void fn_8223BC88(Role_8223BC88 *p)
{
    p->Role_8223BC88::~Role_8223BC88();
}
