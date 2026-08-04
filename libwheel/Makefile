# 编译器设置
CC := gcc
CXX := g++

LIB_NAME := libwheel.so
# 1. 严格的目录路径定义 (基于当前 libwheel 目录)
SRC_DIR := .
INC_DIR := $(SRC_DIR)/include

# 2. 产物输出路径定义 (统一指向项目根目录下的 out)
OUT_DIR := ../out
OBJ_DIR := $(OUT_DIR)/libwheel_intermediates
TARGET_DIR := $(OUT_DIR)/target/libwheel
TARGET := $(TARGET_DIR)/$(LIB_NAME)

# 3. 源文件与目标文件映射
SRCS := $(wildcard $(SRC_DIR)/*.cpp)
# 将 ./xxx.cpp 映射为 ../out/libwheel_intermediates/xxx.o
OBJS := $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)
# 链接选项
# -shared: 生成共享库格式
# -fPIC: 同样确保链接阶段的兼容性
CFLAGS := -fPIC -Wall -O2 -I$(INC_DIR)
LDFLAGS := -shared -fPIC

# 伪目标
.PHONY: all clean

# 默认目标
all: $(TARGET)

# 生成最终的 .so 库并导出头文件
$(TARGET): $(OBJS)
	@mkdir -p $(TARGET_DIR)
	$(CXX) $(LDFLAGS) -o $@ $^
	@echo "====== 正在导出头文件 ======"
	@cp -r $(INC_DIR) $(TARGET_DIR)/
	@echo "====== 编译成功: $@ ======"

# 生成中间 .o 文件
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(@D)
	$(CXX) $(CFLAGS) -c $< -o $@

# 清理编译产物
clean:
	@rm -rf $(OBJ_DIR) $(TARGET_DIR)
	@echo "====== 清理完毕 ======"