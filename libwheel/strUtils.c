#include <strUtils.h>

size_t my_strlen(const char* str) {
    return __builtin_strlen(str);
}

char* my_strcpy(char* dest, const char* src) {
    return __builtin_strcpy(dest, src);
}

int my_strcmp(const char* str1, const char* str2) {
    return __builtin_strcmp(str1, str2);
}
