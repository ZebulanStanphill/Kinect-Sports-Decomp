/* Builds the per-key index of the stored records: flushes the pending record, then counting-sorts
   pointers to every record by its key into one array (buckets in order of key) and sorts each bucket
   with fn_827B3648. Returns 0 when there is no record. */
#include <string.h>
#include "game/Grow_827B3938.h"

struct Record_827B44F8 {
    int x;
    int key;
    int z;
    int w;
};

struct PtrArray_827B44F8 {
    Record_827B44F8 **data;
    unsigned int len;
    unsigned int cap;
};

struct Bucket_827B44F8 {
    unsigned int start;
    unsigned int count;
};

struct BucketArray_827B44F8 {
    Bucket_827B44F8 *data;
    unsigned int len;
    unsigned int cap;
};

struct Slice_827B44F8 {
    Record_827B44F8 **data;
    unsigned int len;
};

struct Index_827B44F8 {
    char pad00[0x14];
    V_827B3938 records;
    PtrArray_827B44F8 sorted;
    BucketArray_827B44F8 buckets;
    Record_827B44F8 pending;
    char pad4c[0x50 - 0x4c];
    int minKey;
    int pad54;
    int maxKey;
};

extern "C" void fn_827B3858(PtrArray_827B44F8 *v, unsigned int n, unsigned int extra);
extern "C" void fn_827B38C8(BucketArray_827B44F8 *v, unsigned int n, unsigned int extra);
extern "C" void fn_827B39D0(Slice_827B44F8 *slice, unsigned int start, unsigned int end,
                            int (*less)(Record_827B44F8 *, Record_827B44F8 *));
extern "C" void fn_827B3D38(V_827B3938 *a, Record_827B44F8 *v);
extern "C" int fn_827B3648(Record_827B44F8 *a, Record_827B44F8 *b);

static __forceinline Record_827B44F8 *At_827B44F8(V_827B3938 *a, unsigned int i)
{
    return &((Record_827B44F8 **)a->blocks)[i >> 8][i & 0xff];
}

extern "C" int fn_827B44F8(Index_827B44F8 *self)
{
    unsigned int count;
    unsigned int nbuckets;
    unsigned int i;
    unsigned int sum;
    unsigned int temp;
    Record_827B44F8 *rec;
    Bucket_827B44F8 *bucket;

    if ((self->pending.z | self->pending.w) != 0)
        fn_827B3D38(&self->records, &self->pending);
    self->pending.x = 0x7fffffff;
    self->pending.key = 0x7fffffff;
    self->pending.z = 0;
    self->pending.w = 0;
    count = self->records.size;
    if (count == 0)
        return 0;
    if (self->buckets.len == 0) {
        fn_827B3858(&self->sorted, count, 0x100);
        self->sorted.len = count;
        nbuckets = self->maxKey - self->minKey + 1;
        fn_827B38C8(&self->buckets, nbuckets, 0x10);
        self->buckets.len = nbuckets;
        memset(self->buckets.data, 0, nbuckets * sizeof(Bucket_827B44F8));
        for (i = 0; i < self->records.size; i++) {
            rec = At_827B44F8(&self->records, i);
            self->buckets.data[rec->key - self->minKey].start++;
        }
        sum = 0;
        for (i = 0; i < self->buckets.len; i++) {
            temp = self->buckets.data[i].start;
            self->buckets.data[i].start = sum;
            sum += temp;
        }
        for (i = 0; i < self->records.size; i++) {
            rec = At_827B44F8(&self->records, i);
            bucket = &self->buckets.data[rec->key - self->minKey];
            self->sorted.data[bucket->count + bucket->start] = rec;
            bucket->count++;
        }
        for (i = 0; i < self->buckets.len; i++) {
            bucket = &self->buckets.data[i];
            if (bucket->count != 0) {
                Slice_827B44F8 slice;
                slice.data = &self->sorted.data[bucket->start];
                slice.len = bucket->count;
                fn_827B39D0(&slice, 0, bucket->count, fn_827B3648);
            }
        }
    }
    return 1;
}
