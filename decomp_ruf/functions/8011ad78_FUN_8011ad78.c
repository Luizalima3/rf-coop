// ===== 8011ad78 FUN_8011ad78 =====

undefined4 FUN_8011ad78(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar1 = DAT_804bc29c;
    DAT_80571270 = 1;
    piVar2 = (int *)FUN_800545e4();
    if (iVar1 == 0) {
      DAT_804bc2e4 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        DAT_804bc2e4 = FUN_80040cd8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
      }
      else {
        DAT_804bc2e4 = FUN_80094e80((int)(piVar2 + 9),0x20,iVar1);
      }
    }
    else {
      DAT_804bc2e4 = FUN_80040db8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
    }
    DAT_804bc2e8 = 0;
    DAT_804bc2ec = DAT_805707f0;
    DAT_804bc2e0 = DAT_804bc29c;
    FUN_80038a7c(-0x7fb43d20);
    DAT_80571278 = 6;
  }
  uVar3 = FUN_80038ab4();
  if (uVar3 == 0) {
    *param_1 = DAT_804bc2f0;
    DAT_80571278 = 0;
    if (DAT_804bc2f0 == 0) {
      FUN_800825bc(DAT_804bc2e4);
    }
    uVar3 = DAT_804bc2e4;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar3);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar3);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar3);
    }
    FUN_80043e8c(1);
    uVar4 = 1;
    DAT_80571270 = 0;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
