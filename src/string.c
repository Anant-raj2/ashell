#include "base.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

// here start is the index of the first item that is selected and end is 1 plus
// the index of the last item that is selected
string make_string(const char* str, uint64_t start, uint64_t end) {
    uint64_t str_len = strlen(str);
    if (end > str_len || start > end)
        return (string){"", 0};
    string new_str = {.data = str += start, .len = end - start};
    return new_str;
}

void slice_left(string* str, uint64_t num_slices) {
    if (num_slices > str->len) {
        num_slices = str->len;
    }
    str->data += num_slices;
    str->len -= num_slices;
}

void slice_right(string* str, uint64_t num_slices) {
    if (num_slices > str->len) {
        num_slices = str->len;
    }
    str->len -= num_slices;
}

void trim_left(string* str) {
    if (str->len == 0)
        return;
    while (*str->data == ' ' || *str->data == '\n' || *str->data == '\t') {
        (str->data)++;
        (str->len)--;
    }
}

void trim_right(string* str) {
    uint64_t index = str->len - 1;
    while (index < str->len &&
           (str->data[index] == ' ' || str->data[index] == '\n' ||
            str->data[index] == '\t')) {
        (str->len)--;
        index--;
    }
}

uint64_t split(string* str, char delimeter, string strs[], uint64_t len) {
    uint64_t strings_len = 0;
    uint64_t lp = 0, rp = 0;
    while (rp <= str->len && strings_len < len) {
        if (rp == str->len || str->data[rp] == delimeter) {
            if (lp != rp)
                strs[strings_len++] = make_string(str->data, lp, rp);
            rp++;
            lp = rp;
            continue;
        }
        rp++;
    }
    return strings_len;
}
