// ===== 8007be9c FUN_8007be9c =====

void FUN_8007be9c(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  
  if ((*(ushort *)(param_1 + 0x34) & 4) == 0) {
    FUN_80044ff8(0);
  }
  else {
    FUN_80044ff8(1);
    if ((DAT_805706fa != '\0') && (piVar2 = (int *)FUN_800450f4(), piVar2 != (int *)0x0)) {
      if (*(int *)(param_1 + 0x40) == 0) {
        pfVar3 = *(float **)(param_1 + 0x54);
      }
      else {
        pfVar3 = (float *)(*(int *)(*(int *)(param_1 + 0x40) + 0x20) + 0x40);
      }
      iVar1 = *piVar2;
      if (iVar1 != 1) {
        if (iVar1 < 1) {
          if ((-1 < iVar1) && (iVar1 = FUN_8007b204(pfVar3,param_2,(int)piVar2), iVar1 == 0)) {
            FUN_80044ff8(0);
          }
        }
        else if ((iVar1 < 3) && (iVar1 = FUN_8007b504(pfVar3,param_2,(int)piVar2), iVar1 == 0)) {
          FUN_80044ff8(0);
        }
      }
    }
  }
  return;
}
