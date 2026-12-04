// ===== 80306fa8 FUN_80306fa8 =====

void FUN_80306fa8(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (uint)(param_2 - *param_1) / (uint)param_1[2];
  uVar1 = uVar2 >> 3;
  *(byte *)((int)param_1 + uVar1 + 0x14) =
       *(byte *)((int)param_1 + uVar1 + 0x14) & ~(byte)(1 << (uVar2 & 7));
  param_1[4] = param_1[4] + -1;
  FUN_8022c2d8();
  return;
}
