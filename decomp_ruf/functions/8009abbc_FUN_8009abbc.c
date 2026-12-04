// ===== 8009abbc FUN_8009abbc =====

uint FUN_8009abbc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (param_2 + -1) * 0x2000 + param_1;
  if (param_3 == 0) {
    return uVar1;
  }
  return uVar1 | 0x20000;
}
