// ===== 801d05a0 FUN_801d05a0 =====

bool FUN_801d05a0(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80031cf8(param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x50);
    *param_4 = *(undefined4 *)(iVar2 + 0xc);
    param_4[1] = *(undefined4 *)(iVar2 + 0x1c);
    param_4[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return iVar1 != 0;
}
