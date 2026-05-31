/**
 * @file MyString.h
 * @brief std::MyString
 *
 * @author benard
 * @date 2026-05-31
 * @copyright Copyright (c) 2026 benard
 */

#ifndef MYSTRING_H_
#define MYSTRING_H_
namespace myWheel {
    class MyString
    {
        public:
            MyString();
            MyString(const char* str);
            ~MyString();
            MyString(const MyString& other);
            MyString& operator=(const MyString& other);
            bool operator==(const MyString& other) const;
            char operator[](size_t index) const;
            MyString operator+(const MyString& other) const;
            MyString& operator+=(const MyString& str);

            /**
             * @brief 获取C风格字符串
             * @return C风格字符串
             */
            const char* c_str() const;
            /**
             * @brief 获取字符串长度
             * @return 字符串长度
             */
            size_t  size() const;
            /**
             * @brief 检查字符串是否为空
             * @return 如果字符串为空则返回true，否则返回false
             */
            bool empty() const;
            /**
             * @brief 获取子字符串
             * @param pos 起始位置
             * @param len 长度
             * @return 子字符串
             */
            MyString substr(size_t pos, size_t len) const;
            /**
             * @brief 获取子字符串
             * @param start 起始位置
             * @param end 结束位置
             * @return 子字符串
             */
            MyString& substr(size_t start, size_t end) const;
            /**
             * @brief 查找子字符串
             * @param str 要查找的字符串
             * @return 子字符串的起始位置，如果未找到则返回std::MyString::npos
             */
            size_t find(const MyString& str) const;
            /**
             * @brief 从末尾开始查找子字符串
             * @param str 要查找的字符串
             * @return 子字符串的起始位置，如果未找到则返回std::MyString::npos
             */
            size_t rfind(const MyString& str) const;

            /**
             * @brief 替换子字符串
             * @param pos 起始位置
             * @param len 长度
             * @param str 要替换的字符串
             * @return 替换后的字符串
             */
            MyString& replace(size_t pos, size_t len, const MyString& str);

            /**
             * @brief 在字符串末尾追加内容
             * @param str 要追加的字符串
             * @return 追加后的字符串
             */
            MyString& append(const MyString& str);

            /**
             * @brief 在字符串开头插入内容
             * @param str 要插入的字符串
             * @return 插入后的字符串
             */
            MyString& insert(size_t pos, const MyString& str);

            /**
             * @brief 删除子字符串
             * @param pos 起始位置
             * @param len 长度
             * @return 删除后的字符串
             */
            MyString& erase(size_t pos, size_t len);
            
             /**
             * @brief 转换为大写
             * @return 转换后的字符串
             */
            MyString& to_upper();
            /**
             * @brief 转换为小写
             * @return 转换后的字符串
             */
            MyString& to_lower();
            /**
             * @brief 获取字符串的哈希值
             * @return 哈希值
             */
            size_t hash() const;
            /**
             * @brief 清空字符串
             * @return 清空后的字符串
             */
            MyString& clear();
            /**
             * @brief 返回指向字符数据的指针
             * @return 指向字符数据的指针
             */
            const char* data() const;
            /**
             * @brief 比较两个字符串
             * @param other 要比较的字符串
             * @return 如果相等则返回true，否则返回false
             */
            bool compare(const MySting& other) const;

            /**
             * @brief 查找第一个匹配任意字符的位置
             * @param str 要查找的字符
             * @return 位置，如果未找到则返回std::MyString::npos
             */
            size_t find_first_of(const MyString& str) const;
            /**
             * @brief 查找第一个不匹配任意字符的位置
             * @param str 要查找的字符
             * @return 位置，如果未找到则返回std::MyString::npos
             */
            size_t find_first_not_of(const MyString& str) const;
            /**
             * @brief 查找最后一个匹配任意字符的位置
             * @param str 要查找的字符
             * @return 位置，如果未找到则返回std::MyString::npos
             */
            size_t find_last_of(const MyString& str) const;

            /**
             * @brief 查找最后一个不匹配任意字符的位置
             * @param str 要查找的字符
             * @return 位置，如果未找到则返回std::MyString::npos
             */
            size_t find_last_not_of(const MyString& str) const;

            size_t npos = -1;
        private:
            char* m_str;
            size_t m_length;
    }
}


#endif // MYSTRING_H_
