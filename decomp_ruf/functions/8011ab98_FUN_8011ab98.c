// ===== 8011ab98 FUN_8011ab98 =====

undefined4 FUN_8011ab98(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar3 = DAT_804bc29c;
    DAT_80571270 = 1;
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
  uVar2 = FUN_80038ab4();
  if (uVar2 == 0) {
    *param_2 = DAT_804bc2f0;
    DAT_80571278 = 0;
    if (DAT_804bc2f0 == 0) {
      iVar3 = FUN_800825bc(DAT_804bc2e4);
      iVar4 = FUN_80082678();
      FUN_8008252c(iVar3 + param_1 * iVar4);
    }
    uVar2 = DAT_804bc2e4;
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
    FUN_80043e8c(1);
    uVar5 = 1;
    DAT_80571270 = 0;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
