// ===== 8011a740 FUN_8011a740 =====

undefined4 FUN_8011a740(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar4;
  undefined4 uVar3;
  uint uVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar1 = DAT_804bc29c;
    DAT_80571270 = 1;
    DAT_804bc2b0 = DAT_80571274;
    piVar2 = (int *)FUN_800545e4();
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        uVar5 = FUN_80040cd8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
      }
      else {
        uVar5 = FUN_80094e80((int)(piVar2 + 9),0x20,iVar1);
      }
    }
    else {
      uVar5 = FUN_80040db8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
    }
    DAT_804bc2b4 = DAT_804bc29c;
    DAT_804bc2b8 = uVar5;
    FUN_8000443c(uVar5,0,4);
    FUN_800825cc(uVar5);
    DAT_804bc2bc = 0;
    DAT_804bc2c0 = DAT_805707f0;
    DAT_804bc2c4 = 0;
    DAT_804bc2c8 = &DAT_804bc300;
    DAT_804bc2cc = &DAT_804bc340;
    FUN_800389c4(-0x7fb43d50);
    DAT_80571278 = 5;
  }
  bVar4 = FUN_80038a3c();
  if (bVar4) {
    uVar3 = 0;
  }
  else {
    FUN_800825bc(DAT_804bc2b8);
    uVar5 = DAT_804bc2b8;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar5);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar5);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar5);
    }
    DAT_804bc2b8 = 0;
    *param_1 = DAT_804bc2dc;
    *param_2 = DAT_804bc2d8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    uVar3 = 1;
  }
  return uVar3;
}
