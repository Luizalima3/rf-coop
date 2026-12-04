// ===== 802d2f40 FUN_802d2f40 =====

void FUN_802d2f40(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8025e7a4(param_2);
  (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,uVar1 & 0xffff);
  return;
}
