// ===== 802f95f8 FUN_802f95f8 =====

void FUN_802f95f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  uint *local_28 [10];
  
  uVar6 = FUN_80255a08();
  puVar1 = (uint *)((ulonglong)uVar6 >> 0x20);
  if (*puVar1 != 0) {
    if (puVar1[1] != 0) {
      while (puVar1[1] != 0) {
        piVar3 = (int *)puVar1[3];
        if (piVar3 != (int *)0x0) {
          piVar5 = piVar3 + 3;
          while (piVar5 != (int *)piVar3[3]) {
            piVar5 = (int *)piVar5[1];
            if ((piVar5 != (int *)0x0) && ((code *)piVar5[4] != (code *)0x0)) {
              (*(code *)piVar5[4])(piVar5[2],piVar5[3],piVar5[5]);
            }
          }
          if (piVar3 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar3 + 2,0);
          }
        }
        FUN_802debd0((int *)(puVar1 + 1),piVar3);
      }
    }
    FUN_8026d1d8(*puVar1,3);
    FUN_8026d088(*puVar1);
    *puVar1 = 0;
  }
  uVar4 = (int)uVar6 + param_3;
  uVar2 = (int)uVar6 + 3U & 0xfffffffc;
  if (uVar2 <= uVar4) {
    uVar2 = FUN_8026d004(uVar2,uVar4 - uVar2,0);
    *puVar1 = uVar2;
    if ((uVar2 != 0) && (piVar3 = (int *)FUN_8026d0b8(uVar2,0x14,4), piVar3 != (int *)0x0)) {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[2] = 0;
      piVar3[3] = (int)(piVar3 + 3);
      piVar3[4] = (int)(piVar3 + 3);
      local_28[0] = puVar1 + 2;
      FUN_802deba4((int *)(puVar1 + 1),(int *)local_28,piVar3);
    }
  }
  FUN_80255a54();
  return;
}
