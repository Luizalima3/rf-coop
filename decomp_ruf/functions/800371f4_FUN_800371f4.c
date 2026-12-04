// ===== 800371f4 FUN_800371f4 =====

uint FUN_800371f4(int *param_1)

{
  if (param_1[1] == 0) {
    return *(int *)(*(int *)(DAT_803a3ea0 + 4) + *param_1 * 0x10) + 0x1fU & 0xffffffe0;
  }
  return *(int *)(param_1[0xc] + 0x34) + 0x1fU & 0xffffffe0;
}
