// ===== 8031fbfc FUN_8031fbfc =====

void FUN_8031fbfc(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  puVar7 = (ushort *)
           (iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x14) + 0x20);
  if (*(int *)(iVar5 + 0x18) != 0) {
    puVar6 = puVar7 + (uint)*puVar7 * 2 + 2;
    puVar8 = puVar7;
    for (iVar5 = 0; iVar5 < (int)(uint)*puVar7; iVar5 = iVar5 + 1) {
      uVar1 = *puVar6;
      if (*(char *)(puVar6 + 1) == '\0') {
        iVar3 = 0;
      }
      else {
        for (iVar4 = FUN_802dea10(iVar2 + 0x10,0); iVar4 != 0;
            iVar4 = FUN_802dea10(iVar2 + 0x10,iVar4)) {
          iVar3 = FUN_8031f998();
          if (iVar3 != 0) goto LAB_8031fcc8;
        }
        iVar3 = 0;
      }
LAB_8031fcc8:
      *(int *)(puVar8 + 2) = iVar3;
      puVar6 = (ushort *)((int)(puVar6 + 1) + (uint)uVar1);
      puVar8 = puVar8 + 2;
    }
  }
  FUN_80255a4c();
  return;
}
