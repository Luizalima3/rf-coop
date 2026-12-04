// ===== 80272d6c FUN_80272d6c =====

void FUN_80272d6c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  FUN_8000443c((int)param_1,0,0xf0a0);
  param_1[1] = param_2;
  *param_1 = 0x5749424e;
  iVar1 = FUN_8025e84c(param_3,-0x7fa8f3a0);
  if (iVar1 == 0) {
    FUN_8025e7dc((int)(param_1 + 8),-0x7fa8f39c,0x20);
  }
  else {
    FUN_8025e7dc((int)(param_1 + 8),param_3,0x20);
  }
  iVar1 = FUN_8025e84c(param_4,-0x7fa8f3a0);
  if (iVar1 == 0) {
    FUN_8025e7dc((int)(param_1 + 0x18),-0x7fa8f39c,0x20);
  }
  else {
    FUN_8025e7dc((int)(param_1 + 0x18),param_4,0x20);
  }
  return;
}
