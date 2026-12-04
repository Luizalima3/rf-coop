// ===== 801639c4 FUN_801639c4 =====

void FUN_801639c4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x28,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x28);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x28,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    iVar4 = param_1[1];
    iVar5 = *param_1;
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = iVar5;
    piVar1[8] = (int)param_1;
    piVar1[9] = iVar4;
    *piVar1 = (int)&DAT_80369448;
  }
  FUN_8011e658((int)(param_1 + 2),(int)piVar1);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = param_1[1];
    iVar5 = *param_1;
    FUN_8011e214(puVar3,(uint *)0x0);
    puVar3[7] = iVar5;
    puVar3[8] = param_1;
    puVar3[9] = iVar4;
    *puVar3 = &DAT_80369470;
  }
  FUN_8011e658((int)(param_1 + 2),(int)puVar3);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar5 = param_1[1];
    iVar4 = *param_1;
    FUN_8011e214(puVar3,(uint *)0x0);
    puVar3[7] = iVar4;
    puVar3[8] = param_1;
    puVar3[9] = iVar5;
    *puVar3 = &DAT_8036945c;
  }
  FUN_8011e658((int)(param_1 + 2),(int)puVar3);
  FUN_8011e3d4(param_1 + 2,piVar1);
  param_1[0x12] = -1;
  param_1[0x13] = -1;
  param_1[0x11] = 0;
  return;
}
