#ifndef BASE_H
#include <stdint.h>

#define MAX(a, b) (a) > (b) ? (a) : (b)
#define MIN(a, b) (a) < (b) ? (a) : (b)

typedef struct {
    const char* data;
    uint64_t len;
} string;

string make_string(const char* str, uint64_t start, uint64_t end);
void slice_left(string* str, uint64_t num_slice);
void slice_right(string* str, uint64_t num_slice);
void trim_left(string* str);
void trim_right(string* str);
uint64_t split(string* str, char delimeter, string strs[], uint64_t len);
#endif // !BASE_H
