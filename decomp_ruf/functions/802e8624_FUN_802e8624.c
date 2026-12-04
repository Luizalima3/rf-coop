// ===== 802e8624 FUN_802e8624 =====

void FUN_802e8624(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    iVar5 = puVar2[0x40];
    bVar1 = *(byte *)(puVar2 + 0x41);
    *puVar2 = &DAT_8039ce8c;
    if (iVar5 != 0) {
      for (uVar4 = 0; uVar4 < bVar1; uVar4 = uVar4 + 1) {
        if ((iVar5 != 0) && (piVar3 = *(int **)(iVar5 + 4), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
          FUN_8026d4a0(DAT_80571d40);
        }
        iVar5 = iVar5 + 8;
      }
      FUN_8026d4a0(DAT_80571d40);
    }
    piVar3 = (int *)puVar2[10];
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x59) == '\0')) {
      (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      puVar2[10] = 0;
    }
    FUN_802ef3d4((undefined1 *)(puVar2 + 0x3e));
    if (puVar2 + 0x3a != (undefined4 *)0x0) {
      FUN_8025571c((int)(puVar2 + 0x3a),FUN_800fe97c,4,4);
    }
    FUN_802e43e0();
    if (0 < (int)uVar6) {
      FUN_80040cd4();
    }
  }
  FUN_80255a50();
  return;
}
