// ===== 8031f998 FUN_8031f998 =====

void FUN_8031f998(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)piVar2 + *piVar2;
  uVar1 = *(ushort *)(iVar5 + 4);
  for (iVar6 = 0; iVar6 < (int)(uint)uVar1; iVar6 = iVar6 + 1) {
    puVar4 = (uint *)(iVar5 + 10);
    iVar5 = (int)puVar4 + (uint)*(ushort *)(iVar5 + 8);
    iVar3 = FUN_8025beb0((uint *)uVar7,puVar4);
    if (iVar3 == 0) break;
  }
  FUN_80255a54();
  return;
}
