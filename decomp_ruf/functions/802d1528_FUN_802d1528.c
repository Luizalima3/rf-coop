// ===== 802d1528 FUN_802d1528 =====

void FUN_802d1528(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 *local_28 [10];
  
  uVar4 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (*(int **)(iVar1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x28) + 0x14))();
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x20);
  while (puVar3 = puVar2, puVar3 != (undefined4 *)(iVar1 + 0x20)) {
    puVar2 = (undefined4 *)*puVar3;
    if (((int)uVar4 == 0) || (puVar3[2] == (int)uVar4)) {
      local_28[0] = puVar3;
      FUN_802d7a44((int *)(iVar1 + 0x1c),local_28);
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
    }
  }
  FUN_80255a54();
  return;
}
