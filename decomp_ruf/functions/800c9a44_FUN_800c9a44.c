// ===== 800c9a44 FUN_800c9a44 =====

void FUN_800c9a44(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0x10) {
    *(undefined4 *)(param_1 + 0x49c) = 7;
    FUN_8025e7c0(param_1 + 0x40c,param_2);
  }
  return;
}
