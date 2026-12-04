// ===== 800c9568 FUN_800c9568 =====

void FUN_800c9568(int param_1,uint param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_b0 [128];
  int aiStack_28 [3];
  
  iVar1 = FUN_8025e7a4((int)param_3);
  if ((iVar1 != 0) && (iVar2 = FUN_8025e7a4(param_1), iVar1 * 2 + iVar2 + 1U < param_2)) {
    uVar5 = (param_2 + 1) * -2 & 0xfffffff8;
    *(BADSPACEBASE **)(auStack_b0 + uVar5 + 0x80) = register0x00000004;
    iVar2 = (int)aiStack_28 + uVar5;
    puVar3 = FUN_8025e9a4(param_1,-0x7fa8f8b0,aiStack_28);
    iVar1 = iVar2;
    while (puVar3 != (ushort *)0x0) {
      if (*param_3 != 0) {
        FUN_8025e7dc(iVar1,(int)param_3,1);
        param_3 = param_3 + 1;
        FUN_8025e7dc(iVar1 + 2,-0x7fa8f8ac,1);
        iVar1 = iVar1 + 4;
      }
      FUN_8025e7c0(iVar1,(int)puVar3);
      iVar4 = FUN_8025e7a4((int)puVar3);
      iVar1 = iVar1 + iVar4 * 2;
      FUN_8025e7c0(iVar1,-0x7fa8f8b0);
      iVar1 = iVar1 + 2;
      puVar3 = FUN_8025e9a4(0,-0x7fa8f8b0,aiStack_28);
    }
    FUN_8025e7c0(param_1,iVar2);
  }
  return;
}
