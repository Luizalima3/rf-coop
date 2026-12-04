// ===== 8011e6dc FUN_8011e6dc =====

void FUN_8011e6dc(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_803629c0;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_803629ac;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80362998;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = param_1;
    *piVar1 = (int)&DAT_80362984;
  }
  FUN_8011e658(param_1 + 0x10,(int)piVar1);
  FUN_8011e3d4((undefined4 *)(param_1 + 0x10),piVar1);
  return;
}
