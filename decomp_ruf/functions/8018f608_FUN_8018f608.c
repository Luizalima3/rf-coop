// ===== 8018f608 FUN_8018f608 =====

uint FUN_8018f608(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x8c)) {
    return 1;
  }
  if (param_2 == 3) {
    return 2;
  }
  return (int)~(param_2 - 4U | 4U - param_2) >> 0x1f & 3;
}
