#ifndef __TRAP_H__
#define __TRAP_H__

#include <stdint.h>

// 基本布尔类型
typedef int bool;
#define true 1
#define false 0

// halt: 用于结束仿真（例如通过 ebreak）
static inline void halt(int code) {
  asm volatile(
    "mv a0, %0\n"  // 把退出码传入a0
    "ebreak\n"     // 触发仿真器捕获
    : : "r"(code)
  );
  while (1);       // 防止返回
}

// check: 用于验证测试是否通过
__attribute__((noinline))
static inline void check(bool cond) {
  if (!cond) halt(1);  // 出错时halt(1)
}

// LENGTH宏：计算数组长度
#define LENGTH(arr) (sizeof(arr) / sizeof((arr)[0]))

#endif
