class Properties_82E2CBB8
{
  public:
    virtual void Reserved00();
    virtual void Reserved04();
    virtual void Reserved08();
    virtual void Reserved0C();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual int Get(const void *key, int *value); /* 0x1c */
    virtual void Reserved20();
    virtual void Reserved24();
    virtual void Reserved28();
    virtual void Reserved2C();
    virtual void Reserved30();
    virtual void Reserved34();
    virtual void Reserved38();
    virtual void Reserved3C();
    virtual void Reserved40();
    virtual void Reserved44();
    virtual void Reserved48();
    virtual int Remove(const void *key); /* 0x4c */
    virtual void Reserved50();
    virtual int Set(const void *key, int value); /* 0x54 */
};

class Processor_82E2CBB8
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8C();
    virtual int Process(int first, int second, int third); /* 0x90 */
    virtual int Run(int first, int second, int third, int value);
};

class Impl_82E2CBB8 : public Properties_82E2CBB8, public Processor_82E2CBB8
{
  public:
    virtual int Run(int first, int second, int third, int value);
};

extern "C" const char lbl_821536B8[];

int Impl_82E2CBB8::Run(int first, int second, int third, int value)
{
    int previous = 0;
    int result;

    if (value != 0) {
        int saved;
        int status = Get(lbl_821536B8, &saved);

        previous = status >= 0 ? saved : 0;
        result = Set(lbl_821536B8, value);
        if (result < 0) {
            goto done;
        }
    }
    {
        Processor_82E2CBB8 *processor = this;

        result = processor->Process(first, second, third);
    }
    if (value != 0) {
        if (previous == 0) {
            Remove(lbl_821536B8);
        } else {
            Set(lbl_821536B8, previous);
        }
    }
done:
    return result;
}
