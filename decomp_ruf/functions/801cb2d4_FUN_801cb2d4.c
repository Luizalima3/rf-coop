// ===== 801cb2d4 FUN_801cb2d4 =====

void FUN_801cb2d4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_3 == 1) {
    iVar1 = FUN_801cb4ac(param_1,param_2);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      iVar1 = FUN_801cb424(param_1);
    }
  }
  else if (param_3 < 3) {
    iVar1 = FUN_801cb4e0(param_1,param_2);
  }
  FUN_8014d204(-0x7fb44920,iVar1);
  return;
}
