typedef struct PropVariant_82E7F868 PropVariant_82E7F868;

int fn_82E7ED68(const PropVariant_82E7F868 *pv, unsigned int index, void **out);
int fn_82E7ECB8(const PropVariant_82E7F868 *pv, unsigned int *size);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82E7F868(const PropVariant_82E7F868 *pv, unsigned int index, const void *src)
{
    void *data = 0;
    unsigned int size = 0;
    int hr;
    if (src == 0) {
        hr = 0x80004003;
    } else {
        hr = fn_82E7ED68(pv, index, &data);
        if (hr >= 0) {
            hr = fn_82E7ECB8(pv, &size);
            if (hr >= 0)
                memcpy(data, src, size);
        }
    }
    return hr;
}
