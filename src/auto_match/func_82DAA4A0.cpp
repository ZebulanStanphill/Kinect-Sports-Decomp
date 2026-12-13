// Split the next dynamics job. The output receives the current job, while the queued job
// advances to the remaining islands, tasks or data range for its subtype.
#include "havok/hkpWorld.h"

struct JobTask {
    JobTask *next; /* 0x0 */
    char unknown4[0x18];
    hkUint8 last; /* 0x1C */
};

// The job subtype determines which payload occupies offsets 0x20 and 0x24.
union JobWork {
    int count;
    JobTask *node;
    hkUint32 offset;
    char *bytes;
};

union JobRange {
    struct {
        hkUint16 start;
        hkUint16 left;
    } batch;

    hkUint32 end;
    char *bytesEnd;
};

struct __declspec(align(16)) DynamicsJob {
    hkUint8 subType; /* 0x0 */
    hkUint8 jobType;
    hkUint8 spuType;
    hkUint16 jobSize;
    hkInt16 threadAffinity;
    hkUint32 reserved[2];
    hkUint16 islandIndex; /* 0x10 */
    hkUint16 unknown12;
    hkpSimulationIsland *island; /* 0x14 */
    void *taskHeader;
    hkpWorld **world; /* 0x1C */

    JobWork work;       // +0x20
    JobRange range;     // +0x24
    hkUint16 remaining; /* 0x28 */
    hkUint16 step;      /* 0x2A */
    JobTask *list;      /* 0x2C */
    int unknown30;
    hkUint16 tasksLeft; /* 0x34 */
    hkUint16 firstTask; /* 0x36 */
    char unknown38[8];
    hkUint32 base; /* 0x40 */
    hkUint16 size; /* 0x44 */
    char unknown46[0x80 - 0x46];
};

enum PopResult {
    DONE,
    MORE
};

extern "C" PopResult fn_82DC7240(DynamicsJob *queued, hkArray<hkpSimulationIsland *> *islands,
                                 DynamicsJob *out);

static HK_FORCE_INLINE PopResult splitIslands(DynamicsJob *queued, DynamicsJob *out)
{
    if (queued->work.count > 1) {
        queued->work.count--;
        queued->islandIndex++;
        out->work.count = 1;
        return MORE;
    }
    return DONE;
}

static HK_FORCE_INLINE PopResult splitTasks(DynamicsJob *queued, DynamicsJob *out)
{
    if (queued->tasksLeft > 0x80) {
        queued->tasksLeft -= 0x80;
        queued->firstTask += 0x80;
        out->tasksLeft = 0x80;
        return MORE;
    }
    if (queued->work.node != 0) {
        queued->subType = 10;
        return MORE;
    }
    return DONE;
}

static HK_FORCE_INLINE void copyJob(DynamicsJob *out, const DynamicsJob *queued)
{
    // hkString::memCpy16 copies one 16-byte block per iteration.
    const hkUint32 *src = (const hkUint32 *)queued;
    hkUint32 *dst = (hkUint32 *)out;
    int i = (int)sizeof(DynamicsJob) / 16;
    do {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst += 4;
        src += 4;
    } while (--i);
}

extern "C" PopResult fn_82DAA4A0(void *unused0, void *unused1, DynamicsJob *queued, DynamicsJob *out)
{
    copyJob(out, queued);
    DynamicsJob &current = *queued;
    hkpWorld *world = *current.world;
    out->island = world->m_activeSimulationIslands[out->islandIndex];
    switch (current.subType) {
    case 0:
        return splitIslands(queued, out);
    case 1:
        if (current.range.batch.left > 0x80) {
            current.range.batch.left -= 0x80;
            current.range.batch.start += 0x80;
            out->range.batch.left = 0x80;
            return MORE;
        }
        break;
    case 4:
    case 10:
        if (current.work.node->next != 0) {
            current.work.node = current.work.node->next;
            return MORE;
        }
        break;
    case 12:
        return fn_82DC7240(queued, &world->m_activeSimulationIslands, out);
    case 11:
        return splitTasks(queued, out);
    case 7: {
        hkUint32 offset = current.work.offset + 0x4000;
        if (offset < current.range.end) {
            current.work.offset = offset;
            out->range.end = offset;
            return MORE;
        }
        break;
    }
    case 8:
        if (current.list->last == 0) {
            current.list = current.list->next;
            return MORE;
        }
        break;
    case 9: {
        char *&position = current.work.bytes;
        if (position + 0x4000 < current.range.bytesEnd) {
            position += 0x4000;
            out->range.bytesEnd = position;
            return MORE;
        }
        break;
    }
    case 3:
    case 6:
    case 14:
        *out = *queued;
        break;
    case 13: {
        hkUint16 step = current.step;
        if (current.remaining > step) {
            current.remaining -= step;
            current.base += step;
            current.range.batch.start++;
            out->remaining = step;
            out->size = 0x200;
            return MORE;
        }
        break;
    }
    case 15: {
        hkUint16 step = current.step;
        if (current.remaining > step) {
            current.remaining -= step;
            current.range.batch.start++;
            out->remaining = step;
            return MORE;
        }
        break;
    }
    }
    return DONE;
}
