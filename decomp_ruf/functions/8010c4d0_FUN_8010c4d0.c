// ===== 8010c4d0 FUN_8010c4d0 =====

void FUN_8010c4d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_802de9f0(param_1,0);
  if (piVar1 != (int *)0x0) {
    FUN_802de984(param_1,(int)piVar1);
    piVar2 = (int *)FUN_80097da4();
    uVar3 = FUN_800a2cf8(*piVar2,*piVar1);
    if (uVar3 != piVar1[1]) {
      puVar4 = (undefined4 *)FUN_80097da4();
      FUN_800a2ce8((undefined4 *)*puVar4,*piVar1,piVar1[1]);
    }
    iVar5 = FUN_80097da4();
    FUN_800abe6c(*(int *)(iVar5 + 0x4c));
    puVar4 = (undefined4 *)FUN_80097da4();
    FUN_800a2b74((undefined4 *)*puVar4,*piVar1,piVar1[3],'\x01');
    puVar4 = (undefined4 *)FUN_80097da4();
    FUN_800a2ce8((undefined4 *)*puVar4,*piVar1,uVar3);
    *piVar1 = -1;
    piVar1[2] = -1;
    piVar1[3] = 0;
  }
  return;
}
