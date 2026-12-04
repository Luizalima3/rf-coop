// ===== 801c6254 FUN_801c6254 =====

void FUN_801c6254(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1f8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2457);
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}
