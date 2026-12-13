#include <string>

// Multipart HTTP upload request builder. The strings are VC10 std::string (0x1c bytes each).
class Upload_830B4380 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Prepare();
    virtual int GetDataSize(unsigned int *size);

    int field4;
    int field8;
    std::string fileName;  /* 0x0c */
    std::string userAgent; /* 0x28 */
    std::string boundary;  /* 0x44 */
    std::string path;      /* 0x60 */
    std::string host;      /* 0x7c */
    std::string request;   /* 0x98 */
    std::string header;    /* 0xb4 */
    std::string footer;    /* 0xd0 */
};

// _itoa
extern "C" char *fn_82F6EEA0(int value, char *buffer, int radix);

extern "C" int fn_830B4380(Upload_830B4380 *self)
{
    int hr;
    unsigned int dataSize;
    char num[48];

    if (self->boundary.empty() || self->fileName.empty() || self->userAgent.empty() || self->path.empty() ||
        self->host.empty()) {
        return (int)0x80070057;
    }
    hr = self->Prepare();
    if (hr < 0)
        return hr;
    dataSize = 0;
    hr = self->GetDataSize(&dataSize);
    if (hr < 0)
        return hr;

    self->header = "--";
    self->header += self->boundary.c_str();
    self->header += "\r\n";
    self->header += "Content-Disposition: form-data; name=\"upload\"; filename=\"";
    self->header += self->fileName.c_str();
    self->header += "\"\r\n";
    self->header += "Content-type: application/x-misc; \r\n";
    self->header += "Content-Transfer-Encoding: binary\r\n";
    self->header += "\r\n";

    self->footer = "\r\n";
    self->footer += "--";
    self->footer += self->boundary.c_str();
    self->footer += "--";

    self->request = "POST ";
    self->request += self->path.c_str();
    self->request += " HTTP/1.1\r\n";
    self->request += "Accept: */*\r\n";
    self->request += "Accept-Language: en-us\r\n";
    self->request += "Content-type: multipart/form-data; boundary=";
    self->request += self->boundary.c_str();
    self->request += "\r\n";
    self->request += "Accept-Encoding: gzip, deflate\r\n";
    self->request += "Expect: 100-continue\r\n";
    self->request += "User-Agent: ";
    self->request += self->userAgent.c_str();
    self->request += "\r\n";
    self->request += "Host: ";
    self->request += self->host.c_str();
    self->request += "\r\n";
    self->request += "Connection: Keep-Alive\r\n";
    self->request += "Cache-Control: no-cache\r\n";
    self->request += "Content-length: ";
    self->request += fn_82F6EEA0(self->header.size() + self->footer.size() + dataSize, num, 10);
    self->request += "\r\n\r\n";
    return 0;
}
