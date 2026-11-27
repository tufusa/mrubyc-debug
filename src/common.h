#ifndef MRBC_DEBUG_SRC_COMMON_H_
#define MRBC_DEBUG_SRC_COMMON_H_

#include "vm.h"

mrbc_irep_debug_info_file *find_debug_info(const mrbc_irep_debug_info *info, uint32_t pc);

uint16_t find_filename_idx(const mrbc_irep *irep, uint32_t pc);

int find_filename(const mrbc_vm *vm, uint16_t idx, char **filename);

int find_lvar_symbol(const mrbc_vm *vm, uint16_t idx, char **symbol);

int find_line(const mrbc_irep *irep, uint32_t pc);

#endif