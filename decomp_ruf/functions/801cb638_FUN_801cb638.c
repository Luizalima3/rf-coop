// ===== 801cb638 FUN_801cb638 =====

void FUN_801cb638(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38c,
                       1,0,0xffffffff);
  param_9[0x216] = uVar2;
  uVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[0x217] = uVar3;
  iVar6 = 0;
  puVar7 = param_9;
  do {
    *puVar7 = 0xffffffff;
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        piVar1 = (int *)FUN_80040cd8(*piVar1,0x24,piVar1[3],piVar1 + 6);
      }
      else {
        piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x24);
      }
    }
    else {
      piVar1 = (int *)FUN_80040db8(*piVar1,0x24,piVar1[3],piVar1 + 6);
    }
    if (piVar1 != (int *)0x0) {
      FUN_8011e214(piVar1,(uint *)0x0);
      piVar1[7] = (int)param_9;
      piVar1[8] = (int)puVar7;
      *piVar1 = (int)&DAT_80373c00;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)piVar1);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bec;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bd8;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bc4;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bb0;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    FUN_8011e3d4(puVar7 + 1,piVar1);
    puVar7[0xae] = iVar6;
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 0xb2;
  } while (iVar6 < 3);
  FUN_801cc220(param_9);
  return;
}
