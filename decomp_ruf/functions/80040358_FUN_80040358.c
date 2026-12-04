// ===== 80040358 FUN_80040358 =====

void FUN_80040358(uint param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_803be670 == 0) {
    FUN_8003f810(0,param_2);
  }
  else {
    if ((int)param_1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_803be670 + 0xc) +
              *(int *)(DAT_803be670 + 0x10) *
              (param_1 - (param_1 / *(uint *)(DAT_803be670 + 8)) * *(uint *)(DAT_803be670 + 8));
    }
    if (iVar1 == 0) {
      FUN_8003f810(0,param_2);
    }
    else if ((param_1 == DAT_803be67c) && (param_2 == DAT_803be680)) {
      FUN_8004028c(iVar1);
    }
    else {
      FUN_800400c0(-0x7fc41990,iVar1);
      if (param_2 != DAT_803be680) {
        FUN_8003f8a8(iVar1,param_2);
      }
      if (param_1 == DAT_803be67c) {
        FUN_8004028c(iVar1);
      }
      else {
        (*DAT_803be678)(iVar1,param_2,DAT_803be674);
      }
      DAT_803be67c = param_1;
      DAT_803be680 = param_2;
    }
  }
  return;
}
