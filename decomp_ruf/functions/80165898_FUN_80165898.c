// ===== 80165898 FUN_80165898 =====

uint FUN_80165898(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 7;
  }
  if (param_2 == 1) {
    return 10;
  }
  if (param_2 == 3) {
    return 2;
  }
  return (int)~(param_2 - 2U | 2U - param_2) >> 0x1f & 6;
}
