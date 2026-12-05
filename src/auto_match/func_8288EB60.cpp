#include <map>

class Unit_8288B2D8
{
  public:
    unsigned int get(unsigned int index);
};

struct Entry_8288EB60 {
    char pad0[0x30];
    Unit_8288B2D8 *unit; /* 0x30 */
    char pad34[0x8];
};

typedef std::map<unsigned int, Entry_8288EB60> Map_8288EB60;

struct Registry_8288EB60 {
    char pad0[0x94];
    Map_8288EB60 entries; /* 0x94 */

    Unit_8288B2D8 *GetUnit(unsigned int id)
    {
        return entries.find(id)->second.unit;
    }
};

extern "C" Registry_8288EB60 *fn_828A12E8(int owner);

extern "C" void fn_8288EB60(void *self, int owner, int id, unsigned int index, unsigned int *result)
{
    *result = fn_828A12E8(owner)->GetUnit(id)->get(index);
}
