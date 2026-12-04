// ===== 80157e6c FUN_80157e6c =====

void FUN_80157e6c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80320fe4(param_1);
  if ((uVar1 != 0) && (iVar2 = FUN_80321010(param_1), iVar2 != 0)) {
    FUN_80310c3c();
    FUN_80310d14(iVar2);
    FUN_80320fd0(param_1,(undefined4 *)&DAT_80571310);
    if ((-1 < param_1[2]) && (-1 < param_1[4])) {
      FUN_801206f4(-0x7fb46180,param_1[4]);
    }
    param_1[2] = -1;
    param_1[4] = -1;
    param_1[3] = 0;
    param_1[5] = -1;
    param_1[6] = -1;
    param_1[0xd] = 0;
    param_1[7] = -1;
    param_1[8] = -1;
    param_1[9] = 0;
  }
  return;
}
