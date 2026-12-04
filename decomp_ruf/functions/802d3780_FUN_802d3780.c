// ===== 802d3780 FUN_802d3780 =====

void FUN_802d3780(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_PTR_80399f94;
    if (puVar1[0x3f] != 0) {
      iVar4 = 0;
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(puVar1 + 0x40); iVar3 = iVar3 + 1) {
        piVar2 = *(int **)(puVar1[0x3f] + iVar4 + 4);
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_805474e0);
        iVar4 = iVar4 + 8;
      }
      FUN_8026d4a0(DAT_805474e0);
    }
    piVar2 = (int *)puVar1[10];
    if ((piVar2 != (int *)0x0) && (*(char *)(piVar2 + 0x15) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
      puVar1[10] = 0;
    }
    FUN_802cb7c4((undefined1 *)(puVar1 + 0x3d));
    if (puVar1 + 0x39 != (undefined4 *)0x0) {
      FUN_8025571c((int)(puVar1 + 0x39),FUN_802cb69c,4,4);
    }
    FUN_802d0b00();
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
