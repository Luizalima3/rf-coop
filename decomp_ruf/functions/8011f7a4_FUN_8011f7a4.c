// ===== 8011f7a4 FUN_8011f7a4 =====

void FUN_8011f7a4(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = param_1 + 0x40;
  puVar6 = (undefined4 *)(param_1 + 0x50);
  iVar4 = 0;
  iVar5 = param_1;
  do {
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
      FUN_8011e214(piVar1,(uint *)0x0);
      piVar1[7] = param_1;
      piVar1[8] = iVar7;
      piVar1[9] = (int)puVar6;
      *piVar1 = (int)&DAT_80362ab8;
    }
    FUN_8011e658((int)puVar6,(int)piVar1);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362ae0;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362acc;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362aa4;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a90;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a7c;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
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
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a68;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    FUN_8011e3d4(puVar6,piVar1);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar5 + 0x40) = 0xffffffff;
    iVar7 = iVar7 + 0x80;
    puVar6 = puVar6 + 0x20;
    iVar5 = iVar5 + 0x80;
  } while (iVar4 < 0x30);
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  DAT_80571290 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
