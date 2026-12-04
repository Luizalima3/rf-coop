// ===== 801205f0 FUN_801205f0 =====

void FUN_801205f0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_2) {
    iVar2 = param_1 + param_2 * 0x80;
    iVar1 = *(int *)(iVar2 + 0x44);
    if (iVar1 != 0) {
      FUN_802f61c0(iVar1,(-param_3 | param_3) >> 0x1f,0);
    }
    iVar1 = *(int *)(iVar2 + 0x48);
    if (iVar1 != 0) {
      FUN_802f61c0(iVar1,(-param_3 | param_3) >> 0x1f,0);
    }
  }
  return;
}
