// ===== 8014ce6c FUN_8014ce6c =====

void FUN_8014ce6c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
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
    *puVar2 = &DAT_80365680;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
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
    *puVar2 = &DAT_8036566c;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x24,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x24);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x24,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80365658;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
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
    *piVar1 = (int)&DAT_80365630;
  }
  FUN_8011e658(param_1 + 0xc,(int)piVar1);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar3,0x20,piVar3[3],piVar3 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar3,0x20,piVar3[3],piVar3 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80365644;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  FUN_8011e3d4((undefined4 *)(param_1 + 0xc),piVar1);
  return;
}
