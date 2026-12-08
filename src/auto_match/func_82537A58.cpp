// Starts an asynchronous read of one profile setting for a single XUID: a first call with no
// buffer asks for the result size, a second one starts the overlapped read into the buffer.
#include <vector>

typedef std::vector<__int64> XuidList_82537A58;
typedef XuidList_82537A58::const_iterator XuidIterator_82537A58;

template <>
template <>
void XuidList_82537A58::insert<XuidIterator_82537A58>(XuidIterator_82537A58 where,
                                                      XuidIterator_82537A58 first,
                                                      XuidIterator_82537A58 last);

struct Overlapped_82537A58 {
    unsigned int internalLow;       /* 0x00 */
    unsigned int internalHigh;      /* 0x04 */
    unsigned int internalContext;   /* 0x08 */
    void *event;                    /* 0x0c */
    void *completionRoutine;        /* 0x10 */
    unsigned int completionContext; /* 0x14 */
    unsigned int extendedError;     /* 0x18 */
};

struct SettingReader_82537A58 {
    Overlapped_82537A58 overlapped; /* 0x00 */
    unsigned int status;            /* 0x1c */
    void *results;                  /* 0x20 */
    XuidList_82537A58 xuids;        /* 0x24 */
    unsigned int settingId;         /* 0x34 */

    SettingReader_82537A58(unsigned int userIndex, __int64 xuid);
};

extern "C" {
void *memset(void *dst, int value, unsigned int size);
void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
unsigned int fn_82CE11A0(unsigned int titleId, unsigned int userIndex, unsigned int xuidCount,
                         const __int64 *xuids, unsigned int settingCount, const unsigned int *settingIds,
                         unsigned int *resultsSize, void *results, Overlapped_82537A58 *overlapped);
void *fn_82522D98(unsigned int size);
void fn_82522ED8(void *p);
}

SettingReader_82537A58::SettingReader_82537A58(unsigned int userIndex, __int64 xuid)
    : xuids(), settingId(0x63e80044)
{
    __int64 list[1] = {xuid};
    XuidIterator_82537A58 last(list + 1, 0);
    unsigned int size;
    unsigned int result;

    results = 0;
    memset(&overlapped, 0, sizeof(overlapped));
    overlapped.event = fn_82A1E6A0(0, 1, 0, 0);
    xuids.insert(xuids.end(), XuidIterator_82537A58(list, 0), last);
    size = 0;
    result = fn_82CE11A0(0, userIndex, xuids.size(), &xuids[0], 1, &settingId, &size, 0, 0);
    if (result == 0x7a) {
        results = fn_82522D98(size);
        result =
            fn_82CE11A0(0, userIndex, xuids.size(), &xuids[0], 1, &settingId, &size, results, &overlapped);
        if (result != 0x3e5) {
            fn_82522ED8(results);
            results = 0;
        }
    }
    status = result;
}
