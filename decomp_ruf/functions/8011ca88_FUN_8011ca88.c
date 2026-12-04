// ===== 8011ca88 FUN_8011ca88 =====

void FUN_8011ca88(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  DAT_80571d40 = param_1 + 1;
  piVar4 = (int *)param_1[0x32];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4,1);
  }
  param_1[0x32] = 0;
  param_1[0x49] = 0;
  param_1[0x33] = 0;
  FUN_8000443c((int)(param_1 + 0x25d),0,0x30);
  fVar3 = FLOAT_80574254;
  fVar2 = FLOAT_80574250;
  fVar1 = FLOAT_80574248;
  param_1[0x4c] = FLOAT_8057424c;
  param_1[0x4e] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x4b] = fVar3;
  iVar5 = FUN_8011dba8((int)param_1);
  if (*(int *)(iVar5 + 0x20) != 0) {
    iVar5 = FUN_8011dba8((int)param_1);
    FUN_802ef29c(iVar5);
  }
  puVar6 = param_1 + 0x4f;
  iVar5 = 0;
  do {
    FUN_8011c82c((int)puVar6);
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0xe;
  } while (iVar5 < 0x20);
  if (param_1[5] != 0) {
    FUN_8026cddc(*param_1);
    piVar4 = (int *)param_1[0x20f];
    iVar5 = param_1[5];
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,iVar5);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),iVar5);
      }
    }
    else {
      FUN_80040e98(*piVar4,iVar5);
    }
    *param_1 = 0;
    param_1[5] = 0;
  }
  param_1[0x20f] = 0;
  DAT_80571d40 = (undefined4 *)0x0;
  return;
}
