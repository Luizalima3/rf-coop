// ===== 8031fd1c FUN_8031fd1c =====

void FUN_8031fd1c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar5 = (ushort *)
           (iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14) + 0x20);
  if (*(int *)(iVar4 + 0x18) != 0) {
    puVar6 = puVar5;
    for (iVar4 = 0; iVar4 < (int)(uint)*puVar5; iVar4 = iVar4 + 1) {
      for (iVar2 = FUN_802dea10(iVar1,0); iVar2 != 0; iVar2 = FUN_802dea10(iVar1,iVar2)) {
        iVar3 = FUN_8031f7c0();
        if (iVar3 != 0) goto LAB_8031fdd4;
      }
      iVar3 = 0;
LAB_8031fdd4:
      *(int *)(puVar6 + 2) = iVar3;
      puVar6 = puVar6 + 2;
    }
  }
  FUN_80255a4c();
  return;
}
