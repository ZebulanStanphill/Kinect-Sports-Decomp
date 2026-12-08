struct Compiler_82BC3830;

class Inst_82BC3830
{
  public:
    Inst_82BC3830(int opcode, Compiler_82BC3830 *compiler);
    virtual void Execute();
    char padding[0xc];
    int value;
};

class Op_82BC3830 : public Inst_82BC3830
{
  public:
    Op_82BC3830(Compiler_82BC3830 *compiler);
    virtual void Execute();
};

Op_82BC3830::Op_82BC3830(Compiler_82BC3830 *compiler) : Inst_82BC3830(0x82, compiler)
{
    value = 0;
}
