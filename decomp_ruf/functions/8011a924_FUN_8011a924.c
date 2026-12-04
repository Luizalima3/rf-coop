// ===== 8011a924 FUN_8011a924 =====

undefined4 FUN_8011a924(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar3 = DAT_804bc29c;
    DAT_80571270 = 1;
    DAT_804bc2b0 = DAT_80571274;
    piVar1 = (int *)FUN_800545e4();
    if (iVar3 == 0) {
      DAT_804bc2e4 = 0;
    }
    else if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        DAT_804bc2e4 = FUN_80040cd8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
      }
      else {
        DAT_804bc2e4 = FUN_80094e80((int)(piVar1 + 9),0x20,iVar3);
      }
    }
    else {
      DAT_804bc2e4 = FUN_80040db8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
    }
    DAT_804bc2e0 = DAT_804bc29c;
    DAT_804bc2e8 = 0;
    DAT_804bc2ec = DAT_805707f0;
    FUN_80038a7c(-0x7fb43d20);
    DAT_80571278 = 4;
  }
  else if (DAT_80571278 == 4) {
    uVar2 = FUN_80038ab4();
    if (uVar2 == 0) {
      *param_3 = DAT_804bc2f0;
      if (DAT_804bc2f0 != 0) {
        FUN_80043e8c(1);
        DAT_80571270 = 0;
        return 1;
      }
      DAT_804bc2b8 = DAT_804bc2e4;
      DAT_804bc2b4 = DAT_804bc29c;
      iVar3 = FUN_80082660(DAT_804bc2e4,param_1);
      iVar4 = FUN_80082678();
      FUN_800825dc(iVar3 + param_1 * iVar4);
      DAT_804bc2bc = 0;
      DAT_804bc2c0 = DAT_805707f0;
      DAT_804bc2c4 = 0;
      DAT_804bc2c8 = &DAT_804bc300;
      DAT_804bc2cc = &DAT_804bc340;
      FUN_800389c4(-0x7fb43d50);
      DAT_80571278 = 3;
    }
  }
  else if ((DAT_80571278 == 3) && (bVar5 = FUN_80038a3c(), !bVar5)) {
    FUN_800825bc(DAT_804bc2b8);
    uVar2 = DAT_804bc2b8;
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,uVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),uVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,uVar2);
    }
    DAT_804bc2b8 = 0;
    *param_2 = DAT_804bc2dc;
    *param_3 = DAT_804bc2d8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    return 1;
  }
  return 0;
}
