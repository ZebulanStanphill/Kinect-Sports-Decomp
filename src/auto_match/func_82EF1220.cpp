struct Node_82EF1220 {
    unsigned int key;
    unsigned int value;
    Node_82EF1220 *next;
};

extern "C" int fn_82EF10C8(void *pool, Node_82EF1220 **node);

class HashTable_82EF1220
{
  public:
    long Insert(const unsigned int *key, const unsigned int *value);

  private:
    Node_82EF1220 **buckets;
    unsigned int bucketBits;
    int count;
    int padc;
    char pool[0x10];
};

long HashTable_82EF1220::Insert(const unsigned int *key, const unsigned int *value)
{
    Node_82EF1220 *node;
    unsigned int index;

    if (fn_82EF10C8(pool, &node) < 0) {
        return 0x8007000e;
    }
    node->key = *key;
    node->value = *value;
    index = *key % (bucketBits >> 1);
    node->next = buckets[index];
    buckets[index] = node;
    count++;
    return 0;
}
