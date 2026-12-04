// ===== 8029816c FUN_8029816c =====

void FUN_8029816c(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_28 [3];
  undefined1 auStack_25 [37];
  
  lVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)lVar6 >> 0x20);
  puVar3 = (undefined1 *)lVar6;
  puVar4 = auStack_28;
  uVar5 = 6;
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) goto LAB_80298238;
  if (iVar1 == 1) {
    FUN_80004338((uint)puVar4,(uint)puVar3,3);
    FUN_80004338((uint)auStack_25,(uint)(puVar3 + 3),3);
  }
  else if (lVar6 < 0x100000000) {
    if (lVar6 < 0) goto LAB_80298238;
    uVar5 = 0;
  }
  else {
    if (0x2ffffffff < lVar6) goto LAB_80298238;
    puVar4 = puVar3;
  }
  DAT_8053f19c = 1;
  FUN_802a100c((undefined2 *)piVar2,1,iVar1,puVar4,uVar5);
LAB_80298238:
  FUN_80255a58();
  return;
}
