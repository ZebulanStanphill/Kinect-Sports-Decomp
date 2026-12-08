// Prints one node of the monitor statistics tree and recurses into its
// children (Common/Base/Monitor/MonitorStreamAnalyzer): markers and indentation,
// "name (count)", one "%-6.3f (%i)" column per thread and SPU, the averages,
// built in an hkOstream over an hkArray<char> and then written to the output
// stream. hkOstream(hkArray<char> &) is renamed while ~hkOstream keeps its fn_
// name (fn_82CED958), so the stream is constructed in place in a local buffer
// and destroyed with an explicit call.
//
// Status (99.94%): blocked by the count loop. The source is surely the natural
// `for (int i = 0; i < numColumns; i++) total += node->m_count[i];`, which the Havok
// build unrolled by 2 into a ctr loop (cmpwi n, 2; blt; trip ((n - 2) >> 1) + 1;
// remainder `cmpw i, n`). Our cl.exe unrolls that loop but never makes the unrolled
// loop a ctr loop (no flag or /d2 switch changes it), and do-while forms get unrolled
// again. Written out as below, a 2x loop whose test is `invariant > iv` (not unrolled,
// ctr-converted) matches except the guard, which comes out as `cmpwi n, 1; ble`
// (`n > j` from j = 1) and the order of the three zero copies. The natural loop gives
// 96.97% (only the loop differs), the previous down-counter form 98.68%.
#include "havok/hkBase.h"

class hkStreamReader : public hkReferencedObject {
public:
    virtual hkBool isOk() const = 0;
    virtual int read(void *buf, int nbytes) = 0;
};

class hkStreamWriter : public hkReferencedObject {
public:
    virtual hkBool isOk() const = 0;
    virtual int write(const void *buf, int nbytes) = 0;
    virtual void flush() {}                               // +0x14
};

// hkSingleton<hkFileSystem>::s_instance is lbl_8323B4A4.
class hkFileSystem : public hkReferencedObject {
public:
    virtual hkStreamReader *openReader(const char *name) = 0;   // +0xC
    virtual hkStreamWriter *openWriter(const char *name) = 0;   // +0x10
    static hkFileSystem &getInstance();
};
extern "C" hkFileSystem *lbl_8323B4A4;
inline hkFileSystem &hkFileSystem::getInstance() { return *lbl_8323B4A4; }

class hkMemoryStreamReader : public hkStreamReader {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_STREAM);
    enum MemoryType { MEMORY_COPY, MEMORY_TAKE, MEMORY_INPLACE };
    hkMemoryStreamReader(const void *mem, int memSize, MemoryType mt);
    virtual ~hkMemoryStreamReader();
    virtual hkBool isOk() const;
    virtual int read(void *buf, int nbytes);

protected:
    char *m_buf;            // +0x8
    int m_bufCurrent;       // +0xC
    int m_bufSize;          // +0x10
    int m_markPos;          // +0x14
    MemoryType m_memType;   // +0x18
};

extern "C" void fn_82CFAE20(void *self);   // hkBufferedStreamWriter::flushBuffer

class hkBufferedStreamWriter : public hkStreamWriter {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_STREAM);
    hkBufferedStreamWriter(hkStreamWriter *s, int bufSize);
    hkBufferedStreamWriter(void *mem, int memSize, hkBool memoryIsString);
    virtual ~hkBufferedStreamWriter();
    virtual hkBool isOk() const;
    virtual int write(const void *buf, int nbytes);
    virtual void flush();

protected:
    void flushBuffer() { fn_82CFAE20(this); }

    hkStreamWriter *m_stream;   // +0x8
    char *m_buf;                // +0xC
    int m_bufSize;              // +0x10
    int m_bufCapacity;          // +0x14
    hkBool m_ownBuffer;         // +0x18
};

extern "C" void fn_82CEE3C0(void *self);   // hkArrayStreamWriter::nullTerminate (a Matching unit calls it)

class hkArrayStreamWriter : public hkStreamWriter {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_STREAM);
    enum ArrayOwnership { ARRAY_TAKE, ARRAY_BORROW };
    hkArrayStreamWriter(hkArrayBase<char> *arr, ArrayOwnership o)
        : m_arr(arr), m_offset(arr->getSize()), m_ownerShip(o)
    {
        nullTerminate();
    }
    virtual hkBool isOk() const;
    virtual int write(const void *buf, int nbytes);
    void nullTerminate() { fn_82CEE3C0(this); }

    hkArrayBase<char> *m_arr;    // +0x8
    int m_offset;                // +0xC
    ArrayOwnership m_ownerShip;  // +0x10
};

class hkMemoryTrack;

class hkMemoryTrackStreamWriter : public hkStreamWriter {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_STREAM);
    enum TrackOwnership { TRACK_TAKE, TRACK_BORROW };
    hkMemoryTrackStreamWriter(hkMemoryTrack *track, TrackOwnership o)
        : m_track(track), m_ownerShip(o) {}
    virtual hkBool isOk() const;
    virtual int write(const void *buf, int nbytes);

    hkMemoryTrack *m_track;      // +0x8
    TrackOwnership m_ownerShip;  // +0xC
};

class hkOstream : public hkReferencedObject {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_STREAM);
    hkOstream(hkArray<char> &buf);
    virtual ~hkOstream();

protected:
    hkStreamWriter *m_writer;   // +0x8
};

struct StatsNode {
    float m_value[8];             // +0x0
    hkUint16 m_count[8];          // +0x20
    StatsNode **m_children;       // +0x30
    int m_numChildren;            // +0x34
    char pad38[0x14];
    const char *m_name;           // +0x4C
    hkUint32 m_flags;             // +0x50, bit 0: expanded
};

struct StatsOptions {
    int m_firstColumn;            // +0x0
    int m_columnWidth;            // +0x4
    int m_indentation;            // +0x8
    int m_columnIndentation;      // +0xC
    hkUint8 m_useMarkers;         // +0x10
    const StatsNode *m_activeNode;  // +0x14
    char m_activeMarker;          // +0x18
    char m_expandedMarker;        // +0x19
};

extern "C" {
void fn_82CED958(hkOstream *os);                                   // hkOstream::~hkOstream
void fn_82CEDE90(hkOstream *os, const char *fmt, ...);             // hkOstream::printf
void fn_82CEDAE8(hkOstream *os, char c);                           // hkOstream::operator<<(char)
void fn_82CEDB38(hkOstream *os, const char *s);                    // hkOstream::operator<<(const char *)
}

static HK_FORCE_INLINE void pad(hkOstream *os, int n)
{
    for (int i = 0; i < n; i++)
        fn_82CEDAE8(os, ' ');
}

extern "C" void fn_82CF1C18(hkOstream *outStream, StatsNode *node, int depth, int numThreads, int numSpus,
                            StatsOptions *options)
{
    hkArray<char> buf;
    union {
        char storage[sizeof(hkOstream)];
        void *align;
    } osMem;
    new (osMem.storage) hkOstream(buf);
    hkOstream *os = reinterpret_cast<hkOstream *>(osMem.storage);
    int numColumns = numThreads + numSpus;
    if (depth != 0) {
        if (options->m_useMarkers)
            fn_82CEDAE8(os, options->m_activeNode == node ? options->m_activeMarker : ' ');
        int indent = options->m_indentation * (depth - 1);
        for (int i = 0; i < indent; i++)
            fn_82CEDAE8(os, ' ');
        if (options->m_useMarkers) {
            fn_82CEDAE8(os, node->m_numChildren > 0
                                ? ((node->m_flags & 1) ? options->m_expandedMarker : options->m_activeMarker)
                                : ' ');
        }
        int rem = 0;
        int t1 = 0;
        int t0 = 0;
        int i = 0;
        for (int j = 1; numColumns > j; j += 2, i += 2) {
            t0 += node->m_count[i];
            t1 += node->m_count[i + 1];
        }
        if (i < numColumns)
            rem = node->m_count[i];
        int total = t0 + t1 + rem;
        fn_82CEDE90(os, "%s (%i) ", node->m_name, total);
        float threadSum = 0.0f;
        float spuSum = 0.0f;
        int threadCount = 0;
        int spuCount = 0;
        for (int i = 0; i < numColumns; i++) {
            pad(os, (depth - 1) * options->m_columnIndentation + i * options->m_columnWidth - buf.getSize()
                        + options->m_firstColumn);
            fn_82CEDE90(os, "%-6.3f (%i)", node->m_value[i], node->m_count[i]);
            if (i < numThreads) {
                threadSum += node->m_value[i];
                threadCount += node->m_count[i];
            } else {
                spuSum += node->m_value[i];
                spuCount += node->m_count[i];
            }
        }
        int column = numColumns;
        if (numThreads > 1) {
            pad(os, options->m_columnIndentation * (depth - 1) + options->m_columnWidth * column - buf.getSize()
                        + options->m_firstColumn);
            column = numColumns + 1;
            fn_82CEDE90(os, "%-6.3f (%i)", threadSum / numThreads, threadCount);
        }
        if (numSpus > 1) {
            pad(os, options->m_columnIndentation * (depth - 1) + options->m_columnWidth * column - buf.getSize()
                        + options->m_firstColumn);
            fn_82CEDE90(os, "%-6.3f (%i)", spuSum / numSpus, spuCount);
        }
        fn_82CEDB38(outStream, buf.m_data);
        fn_82CEDAE8(outStream, '\n');
    }
    if (!options->m_useMarkers || (node->m_flags & 1)) {
        for (int i = 0; i < node->m_numChildren; i++)
            fn_82CF1C18(outStream, node->m_children[i], depth + 1, numThreads, numSpus, options);
    }
    fn_82CED958(os);
}
