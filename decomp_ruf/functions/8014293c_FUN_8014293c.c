// ===== 8014293c FUN_8014293c =====

void FUN_8014293c(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (undefined4)uVar6;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364460;
  }
  *(undefined4 **)(iVar2 + 8) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0x660,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x660);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0x660,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_8036444c;
    FUN_80144d68(puVar4 + 4);
    FUN_80079efc(puVar4 + 299);
    fVar1 = FLOAT_80574490;
    puVar4[0x14a] = FLOAT_80574490;
    puVar4[0x149] = fVar1;
    puVar4[0x148] = fVar1;
    FUN_80079efc(puVar4 + 0x14f);
    fVar1 = FLOAT_80574490;
    puVar4[0x16e] = FLOAT_80574490;
    puVar4[0x16d] = fVar1;
    puVar4[0x16c] = fVar1;
    FUN_80079efc(puVar4 + 0x173);
    fVar1 = FLOAT_80574490;
    puVar4[0x192] = FLOAT_80574490;
    puVar4[0x191] = fVar1;
    puVar4[400] = fVar1;
  }
  *(undefined4 **)(iVar2 + 0x10) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0x10,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x10);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0x10,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364438;
  }
  *(undefined4 **)(iVar2 + 0x14) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643e8;
  }
  *(undefined4 **)(iVar2 + 0x24) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643d4;
  }
  *(undefined4 **)(iVar2 + 0x2c) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364424;
  }
  *(undefined4 **)(iVar2 + 0x18) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364410;
  }
  *(undefined4 **)(iVar2 + 0x1c) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643fc;
  }
  *(undefined4 **)(iVar2 + 0x20) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc0,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc0);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc0,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643c0;
    FUN_80079efc(puVar4 + 3);
    fVar1 = FLOAT_80574490;
    puVar4[0x23] = FLOAT_80574490;
    puVar4[0x22] = fVar1;
    puVar4[0x21] = fVar1;
    puVar4[0x2c] = fVar1;
    puVar4[0x2b] = fVar1;
    puVar4[0x2a] = fVar1;
  }
  *(undefined4 **)(iVar2 + 0x28) = puVar4;
  *(undefined4 *)(iVar2 + 4) = 9;
  FUN_80255a58();
  return;
}
