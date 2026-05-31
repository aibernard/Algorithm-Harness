#include <MyString.h>

#include <iostream>
namespace myWheel {

    MyString::MyString() {
        m_str = nullptr;
        m_length = 0;
    };

    MyString::MyString(const char* str) {
        size_t str_length = strlen(str) + 1;
        m_str = new char[str_length];
        for (size_t i = 0; i < str_length; i++)
        {
            if (str[i] != '\0')
                m_str[i] = str[i];
            else
                break;
        }
        m_str[m_length + 1] = '\0';
        m_length = str_length;
    };

    MyString::~MyString() {
        delete[] m_str;
    };

    MyString& MyString::operator=(const MyString& other) {
        if (this == &other 
                || (this->m_str == other.data() || this->m_length == other.size())) {
            std::cout << "不允许拷贝自身" << std::endl;
            return this;
        }
        delete[] m_str;
        m_length = other.size();
        char* o_str = other.data();
        m_str = new char[m_length + 1];
        for (size_t i = 0; i < m_length; i++) {
            m_str[i] = o_str[i];
        }
        m_str[m_length + 1] = '\0';
        
    }

    bool MyString::operator==(const MyString& other) const {
        if (this == &other 
                || (this->m_str == other.data() || this->m_length == other.size())) {
            std::cout << "my self" << std::endl;
            return true;
        }
        if (this->m_length == other.size()) {
            char* str = other.data();
            for (size_t i = 0; i < m_length; i++)
            {
                if (m_str[i] != str[i]) {
                    std::cout << "diff:m_str[" << i << "]" << m_str[i] 
                        << ", str[" << i << "]" << str[i] << std::endl;
                    return false;
                }
            }
            return true;
        } else {
            std::cout << "diff len" << std::endl;
            return false;
        }
    };

    char MyString::operator[](size_t index) const {
        if (index < 0 || index >= m_length) {
            return '';
        }
        return m_str[index];
    };
    MyString MyString::operator+(const MyString& other) const {
        char* new_str = new char[m_length + other.size() + 1];
        char* o_str = other.data();
        for (size_t i = 0; i < m_length + other.size(); i++)
        {
            if (i < m_length)
                new_str[i] = m_str[i];
            else
                new_str[i] = o_str[i - m_length];
        }
        new_str[m_length + other.size()] = '\0';
        return new MyString(new_str);
    };
    MyString& MyString::operator+=(const MyString& str) {
                char* new_str = new char[m_length + other.size() + 1];
        char* o_str = other.data();
        for (size_t i = 0; i < m_length + other.size(); i++)
        {
            if (i < m_length)
                new_str[i] = m_str[i];
            else
                new_str[i] = o_str[i - m_length];
        }
        new_str[m_length + other.size()] = '\0';
        delete[] m_str;
        m_str = new_str;
        m_length = m_length + other.size();
        return this;
    };

    /**
     * @brief 获取C风格字符串
     * @return C风格字符串
     */
    const char* MyString::c_str() const {
        return m_str;
    };
    /**
     * @brief 获取字符串长度
     * @return 字符串长度
     */
    size_t MyString::size() const {
        return m_length;
    };
    /**
     * @brief 检查字符串是否为空
     * @return 如果字符串为空则返回true，否则返回false
     */
    bool MyString::empty() const {
        return m_length == 0;
    };
    /**
     * @brief 获取子字符串
     * @param pos 起始位置
     * @param len 长度
     * @return 子字符串
     */
    MyString MyString::substr(size_t pos, size_t len) const {
        if (pos < 0 || m_length - pos >= len) {
            return nullptr;
        }
        char* new_str = new char[len + 1];
        for (size_t i = pos; i < m_length - pos; i++)
        {
            new_str[i] = m_str[i];
        }
        new_str[len] = '\0';
        return new MyString(new_str);
    };
    /**
     * @brief 获取子字符串,左开右闭区间[start, end)
     * @param start 起始位置
     * @param end 结束位置
     * @return 子字符串
     */
    MyString& MyString::substr(size_t start, size_t end) const {
        if (start < 0 || end >= m_length) {
            return nullptr;
        }
        char* new_str = new char[end - start + 1];
        for (size_t i = start; i < end; i++)
        {
            new_str[i] = m_str[i];
        }
        new_str[end] = "\0";
        return new MyString(new_str);
    };
    /**
     * @brief 查找子字符串
     * @param str 要查找的字符串
     * @return 子字符串的起始位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::find(const MyString& str) const {
        // TODO
        return npos;
    };
    /**
     * @brief 从末尾开始查找子字符串
     * @param str 要查找的字符串
     * @return 子字符串的起始位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::rfind(const MyString& str) const {
        // TODO
        return npos;
    };

    /**
     * @brief 替换子字符串
     * @param pos 起始位置
     * @param len 长度
     * @param str 要替换的字符串
     * @return 替换后的字符串
     */
    MyString& MyString::replace(size_t pos, size_t len, const MyString& str) {
        // TODO
        return nullptr;
    };

    /**
     * @brief 在字符串末尾追加内容
     * @param str 要追加的字符串
     * @return 追加后的字符串
     */
    MyString& MyString::append(const MyString& str) {
        // TODO
        return this;
    };

    /**
     * @brief 在字符串开头插入内容
     * @param str 要插入的字符串
     * @return 插入后的字符串
     */
    MyString& MyString::insert(size_t pos, const MyString& str) {
        // TODO
        return this;
    };

    /**
     * @brief 删除子字符串
     * @param pos 起始位置
     * @param len 长度
     * @return 删除后的字符串
     */
    MyString& MyString::erase(size_t pos, size_t len) {
        // TODO
        return this;
    };
    
     /**
     * @brief 转换为大写
     * @return 转换后的字符串
     */
    MyString& MyString::to_upper() {
        // TODO
        return this;
    };
    /**
     * @brief 转换为小写
     * @return 转换后的字符串
     */
    MyString& MyString::to_lower() {
        // TODO
        return this;
    };
    /**
     * @brief 获取字符串的哈希值
     * @return 哈希值
     */
    size_t MyString::hash() const {
        // TODO
        return 0;
    };
    /**
     * @brief 清空字符串
     * @return 清空后的字符串
     */
    MyString& MyString::clear() {
        delete[] m_str;
        m_length = 0;
        return this;
    };
    /**
     * @brief 返回指向字符数据的指针
     * @return 指向字符数据的指针
     */
    const char* MyString::data() const {
        return m_str;
    };
    /**
     * @brief 比较两个字符串
     * @param other 要比较的字符串
     * @return 如果相等则返回true，否则返回false
     */
    bool MyString::compare(const MySting& other) const {
        // TODO
        return nullptr;
    };

    /**
     * @brief 查找第一个匹配任意字符的位置
     * @param str 要查找的字符
     * @return 位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::find_first_of(const MyString& str) const {
        // TODO
        return npos;
    };
    /**
     * @brief 查找第一个不匹配任意字符的位置
     * @param str 要查找的字符
     * @return 位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::find_first_not_of(const MyString& str) const {
        // TODO
        return npos;
    };
    /**
     * @brief 查找最后一个匹配任意字符的位置
     * @param str 要查找的字符
     * @return 位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::find_last_of(const MyString& str) const {
        // TODO
        return npos;
    };

    /**
     * @brief 查找最后一个不匹配任意字符的位置
     * @param str 要查找的字符
     * @return 位置，如果未找到则返回std::MyString::npos
     */
    size_t MyString::find_last_not_of(const MyString& str) const {
        // TODO
        return npos;
    };
}