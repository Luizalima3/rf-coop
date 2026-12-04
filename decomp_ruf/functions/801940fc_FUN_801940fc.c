// ===== 801940fc FUN_801940fc =====

void FUN_801940fc(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  param_1[0x6b] = param_2;
  param_1[0x6a] = 1;
  FUN_80004338(param_1[0x68] + 0xbc,param_3,4);
  FUN_80161a60(param_1[0x68]);
  uVar1 = FUN_801894d8(param_1,0);
  *(undefined4 *)(param_1[0x68] + 0x54) = uVar1;
  return;
}
