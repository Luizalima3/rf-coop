// ===== 8009f9a8 FUN_8009f9a8 =====

int FUN_8009f9a8(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  iVar1 = 1;
  if (param_2 == 2) {
    pbVar2 = pbVar2 + 2;
  }
  else {
    if (param_2 < 2) {
      if (-1 < param_2) {
        pbVar2 = pbVar2 + 4;
        goto LAB_8009fa00;
      }
    }
    else if (param_2 < 4) {
      pbVar2 = pbVar2 + (*pbVar2 >> 5 & 3) + 2;
      goto LAB_8009fa00;
    }
    iVar1 = 0;
  }
LAB_8009fa00:
  if (iVar1 != 0) {
    *param_1 = pbVar2;
  }
  return iVar1;
}
