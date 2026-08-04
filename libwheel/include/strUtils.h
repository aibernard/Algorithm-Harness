/**
 * @file strUtils.h
 * @brief c-sytle string 工具函数
 *
 * @author bernard
 * @date 2026-06-07
 * @copyright Copyright (c) 2026 bernard
 */

#ifndef STRUTILS_H_
#define STRUTILS_H_

extern "C" {
    /**
     * @brief 计算字符串长度
     * @param str 字符串
     * @return 字符串长度
     */
    size_t my_strlen(const char* str);

    /**
     * @brief 复制字符串
     * @param dest 目标字符串
     * @param src 源字符串
     * @return 目标字符串
     */
    char* my_strcpy(char* dest, const char* src);

    /**
     * @brief 比较两个字符串
     * @param str1 字符串1
     * @param str2 字符串2
     * @return 如果相等则返回0，如果str1 < str2则返回负数，否则返回正数
     */
    int my_strcmp(const char* str1, const char* str2);

}

#endif // STRUTILS_H_